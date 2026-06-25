
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_th1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.756722827280402e+00, -4.652725854496025e+00, -4.507084314729277e+00, -4.305695623774453e+00, -4.032499101212930e+00, -3.672520531985295e+00, -3.218917737941579e+00, -2.685570224307349e+00, -2.122190888091776e+00, -1.606054972881683e+00, -1.109097890317964e+00, -7.070380020182441e-01, -6.147824680856595e-01, -5.084991951945416e-01, -3.747301098331656e-01, -2.479122305964558e-01, -1.449464663792893e-01, -6.193517715280863e-02, 1.599075338291646e-02, 1.438340901002828e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_th1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.719725530413251e+00, -6.585192288000054e+00, -6.393406479517642e+00, -6.121627004985998e+00, -5.740409908641174e+00, -5.214953233844761e+00, -4.511670909693101e+00, -3.615102373347040e+00, -2.561732457237168e+00, -1.508427729456337e+00, -8.987233653900845e-01, -8.968346453318307e-01, -8.040237302130717e-01, -6.253150695553685e-01, -4.075560002052389e-01, -2.130580434532479e-01, -7.025421036196716e-02, 2.060591353130145e-02, 5.665121927927751e-02, -1.959148714798375e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_th1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.473726959016786e-06, 3.769615779378447e-06, 4.197460787997894e-06, 4.809020882831543e-06, 5.649176329819255e-06, 6.649278634432865e-06, 7.095857606950488e-06, 2.870871692810454e-06, -2.975418076830600e-05, -2.435039452274084e-04, -1.519942786099384e-03, -2.872001158635454e-03, -2.851532658987385e-03, -1.557976376329982e-02, -7.927846085674831e-02, -6.388306496064465e-01, -9.462738970379799e+00, -3.027081024209687e+02, -2.026705504767664e+04, 3.839871234915388e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
