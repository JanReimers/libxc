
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.756722827280401e+00, -4.652725854496025e+00, -4.507084314729275e+00, -4.305695623774453e+00, -4.032499101212927e+00, -3.672520531985294e+00, -3.218917737941579e+00, -2.685570224307347e+00, -2.122190888091777e+00, -1.606054972881684e+00, -1.109097890317964e+00, -7.070380020182440e-01, -6.147824680856592e-01, -5.084991951945413e-01, -3.747301098331656e-01, -2.479122305964556e-01, -1.449464663792892e-01, -6.193517715280841e-02, 1.599075338291658e-02, 1.438340901002829e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.719725530413259e+00, -6.585192288000056e+00, -6.393406479517645e+00, -6.121627004986003e+00, -5.740409908641173e+00, -5.214953233844757e+00, -4.511670909693102e+00, -3.615102373347037e+00, -2.561732457237171e+00, -1.508427729456340e+00, -8.987233653900846e-01, -8.968346453318304e-01, -8.040237302130715e-01, -6.253150695553683e-01, -4.075560002052388e-01, -2.130580434532480e-01, -7.025421036196705e-02, 2.060591353130144e-02, 5.665121927927755e-02, -1.959148714798409e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.473726959016799e-06, 3.769615779378398e-06, 4.197460787997884e-06, 4.809020882831614e-06, 5.649176329819424e-06, 6.649278634432889e-06, 7.095857606950483e-06, 2.870871692810541e-06, -2.975418076830632e-05, -2.435039452274083e-04, -1.519942786099382e-03, -2.872001158635451e-03, -2.851532658987388e-03, -1.557976376329981e-02, -7.927846085674829e-02, -6.388306496064463e-01, -9.462738970379801e+00, -3.027081024209685e+02, -2.026705504767661e+04, 3.839871234915391e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
