"""
Backend-agnostic array interface
"""

import ctypes
import sys


class ArrayInterfacePointer(ctypes.c_void_p):
    @classmethod
    def from_param(cls, obj):
        if isinstance(obj, ctypes.c_void_p):
            return obj

        if (obj is None) and cls._nullable_:
            return cls(obj)

        if hasattr(obj, "__cuda_array_interface__"):
            array_interface = obj.__cuda_array_interface__
        else:
            array_interface = obj.__array_interface__

        version = array_interface["version"]
        if version < 2:
            raise TypeError(
                f"__array_interface__ version is {version}, but must be >= 2"
            )

        ptr, readonly = array_interface["data"]
        if not ptr:
            raise TypeError(f"Invalid pointer: '{ptr}'")
        if not readonly <= cls._readonly_:
            raise TypeError("Array must be writable")

        shape = array_interface["shape"]
        if cls._ndim_ is not None and len(shape) != cls._ndim_:
            raise TypeError(
                f"Dimension mismatch, expected {cls._ndim_} but got {len(shape)}"
            )
        if cls._shape_ is not None and any(shape != cls._shape_):
            raise TypeError(f"Shape mismatch, expected {cls._shape_} but got {shape}")

        typestr = array_interface["typestr"]
        if cls._typestr_ is not None and not typestr.endswith(cls._typestr_):
            raise TypeError(f"Type mismatch, {typestr} does not end in {cls._typestr_}")

        strides = array_interface.get("strides", None)
        if cls._contiguous_ and strides is not None:
            raise TypeError(f"Strided arrays are not supported")

        mask = array_interface.get("mask", None)
        if mask is not None:
            raise TypeError(f"Masked arrays are not supported")

        p = cls(ptr)
        p._keepalive = obj
        return p


_pointer_type_cache = {}


def pointer(typestr=None, ndim=None, shape=None, flags=None):
    cache_key = (typestr, ndim, shape, flags)
    if cache_key in _pointer_type_cache:
        return _pointer_type_cache[cache_key]

    readonly = True
    contiguous = False
    nullable = False
    if flags is not None:
        readonly = "W" not in flags
        contiguous = "C" in flags
        nullable = "N" in flags

    name = "_".join([str(key) for key in cache_key if key is not None])
    cls = type(
        "ArrayInterfacePointer_" + name,
        (ArrayInterfacePointer,),
        {
            "_readonly_": readonly,
            "_typestr_": typestr,
            "_ndim_": ndim,
            "_shape_": shape,
            "_contiguous_": contiguous,
            "_nullable_": nullable,
        },
    )
    _pointer_type_cache[cache_key] = cls
    return cls


def is_convertible(x, T):
    if isinstance(x, T):
        return True
    try:
        T(x)
        return True
    except:
        return False


def _issubclass_fast(cls, modname, clsname):
    try:
        mod = sys.modules[modname]
    except KeyError:
        return False
    parent_cls = getattr(mod, clsname)
    return issubclass(cls, parent_cls)


def array_namespace(x):
    if hasattr(x, "__array_namespace__"):
        return x.__array_namespace__()

    cls = type(x)

    if _issubclass_fast(cls, "numpy", "ndarray") or _issubclass_fast(
        cls, "numpy", "generic"
    ):
        return sys.modules["numpy"]

    if _issubclass_fast(cls, "cupy", "ndarray"):
        return sys.modules["cupy"]

    if _issubclass_fast(cls, "torch", "Tensor"):
        return sys.modules["torch"]

    if _issubclass_fast(cls, "jax", "Array"):
        return sys.modules["jax"]

    raise TypeError(f"{cls.__name__} is not a supported array type")
