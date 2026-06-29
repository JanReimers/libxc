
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.693500684295439e+00, -5.239757214612770e+00, -4.863896295151755e+00, -4.519593632294608e+00, -4.168537500548279e+00, -3.778651212333616e+00, -3.325472770652898e+00, -2.797454028105644e+00, -2.204716440273415e+00, -1.583647567827356e+00, -9.725972890896992e-01, -6.599353779243298e-01, -6.312604909236443e-01, -5.133090404773999e-01, -3.554669262049632e-01, -2.112649669804995e-01, -1.182661519325001e-01, -1.014330229955937e-01, -2.540561726322637e-01, -1.533815719925633e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.314147620234394e+00, -5.328344470844002e+00, -5.257216017071944e+00, -5.096188128622116e+00, -4.833461868404126e+00, -4.452653280028709e+00, -3.937765331065053e+00, -3.282091469465314e+00, -2.502951063517671e+00, -1.674555946120245e+00, -1.066880688695654e+00, -9.182341938236808e-01, -7.955658571294864e-01, -6.251375997738605e-01, -3.992151266913188e-01, -1.699196138847228e-01, 5.487810748171942e-02, 4.275533204658301e-01, 2.047886458624480e+00, 1.750517455093381e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.530893502172828e-06, -2.748508000363828e-06, -3.094243214518927e-06, -3.667929025219324e-06, -4.681158115876869e-06, -6.638364103799512e-06, -1.093697260997266e-05, -2.228022351259302e-05, -6.106948447202876e-05, -2.477401371744883e-04, -1.410946142695731e-03, -5.046250709534198e-03, -8.723608882476063e-03, -2.092592203778552e-02, -9.841330227765283e-02, -1.017400939877654e+00, -2.754942395782469e+01, -2.629637238342487e+03, -1.431966482802096e+06, -9.582174099420689e+09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.532493072082350e-04, 4.629910386513799e-04, 4.773436844157919e-04, 4.987106593899495e-04, 5.309964881162570e-04, 5.808283032446848e-04, 6.601070343867901e-04, 7.917608865983531e-04, 1.023625900627073e-03, 1.460360652118898e-03, 2.266789581934343e-03, 3.125308665494274e-03, 3.586923922819022e-03, 4.469597093038519e-03, 6.593536039358975e-03, 1.184383945752559e-02, 2.705489453469398e-02, 8.463519797031727e-02, 4.089926792968543e-01, 3.699483279955009e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
