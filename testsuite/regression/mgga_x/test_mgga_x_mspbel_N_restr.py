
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.608439343743495e+00, -4.517751899165164e+00, -4.390723088338478e+00, -4.214854917096088e+00, -3.975423832336475e+00, -3.657222142762407e+00, -3.248694452542687e+00, -2.749433057985610e+00, -2.179752910813316e+00, -1.567369081078581e+00, -9.863692135219255e-01, -6.152771779173115e-01, -5.593003429336815e-01, -4.780495442974800e-01, -3.392981842033460e-01, -2.104597090200497e-01, -1.140775761002029e-01, -4.149739762272702e-02, -8.765616176487025e-03, -9.701562627890556e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.978138142110300e+00, -5.854304596911176e+00, -5.680667465545103e+00, -5.439886861378613e+00, -5.111245721477852e+00, -4.672612595900305e+00, -4.105052953106764e+00, -3.399742373950290e+00, -2.554746486808014e+00, -1.509798623709827e+00, -1.007236528470479e+00, -8.124810423918595e-01, -7.575195415715870e-01, -6.059822248012838e-01, -3.567285423673348e-01, -1.976396395178981e-01, -1.136000209370407e-01, -5.306749621988960e-02, -1.166419698688964e-02, -1.293508506806629e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.807617216423123e-06, -1.961274444110475e-06, -2.205527834924448e-06, -2.611419678448903e-06, -3.331092890579570e-06, -4.735868880179519e-06, -7.914354928383519e-06, -1.711547117179864e-05, -5.991097895240334e-05, -4.863591832209912e-04, -1.292378244156178e-03, -5.861773307754628e-03, -1.315608489034724e-02, -5.436339329663985e-02, -2.155981733781699e-01, -5.174007405634882e-01, -3.176013616547355e+00, -5.107564863446617e+00, -6.341450337516499e+00, -7.014758291779578e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.928689631659973e-05, 5.457252371701641e-05, 6.322691277986219e-05, 7.823723168084403e-05, 1.065408440695989e-04, 1.668016955125706e-04, 3.198333033452387e-04, 8.207634514257248e-04, 3.155023402583345e-03, 1.646029305236405e-02, 5.574064856393398e-03, 5.676875549670131e-03, 1.879676783083645e-02, 6.716104171635698e-02, 8.260934038325256e-02, 9.316445474914805e-03, 6.434303654764946e-03, 3.710056561308418e-06, 2.429281707332249e-11, 6.137201526127727e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
