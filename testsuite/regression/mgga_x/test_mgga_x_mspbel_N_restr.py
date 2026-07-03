
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mspbel_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mspbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.608439343743496e+00, -4.517751899165163e+00, -4.390723088338477e+00, -4.214854917096086e+00, -3.975423832336475e+00, -3.657222142762406e+00, -3.248694452542686e+00, -2.749433057985609e+00, -2.179752910813315e+00, -1.567369081078581e+00, -9.863692135219253e-01, -6.152771779173115e-01, -5.593003429336815e-01, -4.780495442974800e-01, -3.392981842033459e-01, -2.104597090200496e-01, -1.140775761002029e-01, -4.149739762272703e-02, -8.765616176487023e-03, -9.701562627890554e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mspbel_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mspbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.978138142110301e+00, -5.854304596911176e+00, -5.680667465545103e+00, -5.439886861378612e+00, -5.111245721477850e+00, -4.672612595900305e+00, -4.105052953106764e+00, -3.399742373950289e+00, -2.554746486808014e+00, -1.509798623709828e+00, -1.007236528470478e+00, -8.124810423918595e-01, -7.575195415715870e-01, -6.059822248012836e-01, -3.567285423673346e-01, -1.976396395178979e-01, -1.136000209370408e-01, -5.306749621988961e-02, -1.166419698688964e-02, -1.293508506806629e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mspbel_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mspbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.807617216423121e-06, -1.961274444110476e-06, -2.205527834924444e-06, -2.611419678448902e-06, -3.331092890579572e-06, -4.735868880179516e-06, -7.914354928383520e-06, -1.711547117179861e-05, -5.991097895240330e-05, -4.863591832209911e-04, -1.292378244156177e-03, -5.861773307754629e-03, -1.315608489034724e-02, -5.436339329663983e-02, -2.155981733781699e-01, -5.174007405634905e-01, -3.176013616547350e+00, -5.107564863446569e+00, -6.341450337514345e+00, -7.014758291712784e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mspbel_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mspbel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.928689631659489e-05, 5.457252371701591e-05, 6.322691277985815e-05, 7.823723168084107e-05, 1.065408440696027e-04, 1.668016955125683e-04, 3.198333033452383e-04, 8.207634514257131e-04, 3.155023402583344e-03, 1.646029305236404e-02, 5.574064856393395e-03, 5.676875549670128e-03, 1.879676783083645e-02, 6.716104171635696e-02, 8.260934038325252e-02, 9.316445474915020e-03, 6.434303654764910e-03, 3.710056561308379e-06, 2.429281707317415e-11, 6.137201649042700e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
