
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_zlp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_zlp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.693500684295443e+00, -5.239757214612770e+00, -4.863896295151757e+00, -4.519593632294611e+00, -4.168537500548281e+00, -3.778651212333616e+00, -3.325472770652899e+00, -2.797454028105645e+00, -2.204716440273416e+00, -1.583647567827357e+00, -9.725972890896996e-01, -6.599353779243299e-01, -6.312604909236448e-01, -5.133090404773999e-01, -3.554669262049632e-01, -2.112649669804996e-01, -1.182661519325002e-01, -1.014330229955937e-01, -2.540561726322638e-01, -1.533815719925631e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_zlp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_zlp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.314147620234400e+00, -5.328344470844003e+00, -5.257216017071947e+00, -5.096188128622121e+00, -4.833461868404129e+00, -4.452653280028710e+00, -3.937765331065054e+00, -3.282091469465316e+00, -2.502951063517672e+00, -1.674555946120246e+00, -1.066880688695654e+00, -9.182341938236811e-01, -7.955658571294870e-01, -6.251375997738606e-01, -3.992151266913188e-01, -1.699196138847230e-01, 5.487810748171937e-02, 4.275533204658297e-01, 2.047886458624478e+00, 1.750517455093382e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_zlp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_zlp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.530893502172828e-06, -2.748508000363828e-06, -3.094243214518926e-06, -3.667929025219324e-06, -4.681158115876868e-06, -6.638364103799512e-06, -1.093697260997265e-05, -2.228022351259301e-05, -6.106948447202875e-05, -2.477401371744883e-04, -1.410946142695731e-03, -5.046250709534197e-03, -8.723608882476065e-03, -2.092592203778551e-02, -9.841330227765281e-02, -1.017400939877654e+00, -2.754942395782468e+01, -2.629637238342485e+03, -1.431966482802095e+06, -9.582174099420687e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_zlp_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_zlp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.532493072082350e-04, 4.629910386513798e-04, 4.773436844157917e-04, 4.987106593899494e-04, 5.309964881162571e-04, 5.808283032446848e-04, 6.601070343867900e-04, 7.917608865983529e-04, 1.023625900627073e-03, 1.460360652118898e-03, 2.266789581934342e-03, 3.125308665494273e-03, 3.586923922819022e-03, 4.469597093038517e-03, 6.593536039358971e-03, 1.184383945752559e-02, 2.705489453469398e-02, 8.463519797031721e-02, 4.089926792968542e-01, 3.699483279955008e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
