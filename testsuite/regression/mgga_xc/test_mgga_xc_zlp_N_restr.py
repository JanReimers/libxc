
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.693500684295437e+00, -5.239757214612768e+00, -4.863896295151752e+00, -4.519593632294607e+00, -4.168537500548278e+00, -3.778651212333616e+00, -3.325472770652897e+00, -2.797454028105644e+00, -2.204716440273415e+00, -1.583647567827356e+00, -9.725972890896993e-01, -6.599353779243297e-01, -6.312604909236443e-01, -5.133090404773997e-01, -3.554669262049631e-01, -2.112649669804994e-01, -1.182661519325001e-01, -1.014330229955937e-01, -2.540561726322637e-01, -1.533815719925633e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.314147620234391e+00, -5.328344470844000e+00, -5.257216017071943e+00, -5.096188128622116e+00, -4.833461868404125e+00, -4.452653280028709e+00, -3.937765331065052e+00, -3.282091469465314e+00, -2.502951063517671e+00, -1.674555946120245e+00, -1.066880688695654e+00, -9.182341938236807e-01, -7.955658571294865e-01, -6.251375997738603e-01, -3.992151266913186e-01, -1.699196138847227e-01, 5.487810748171940e-02, 4.275533204658302e-01, 2.047886458624479e+00, 1.750517455093381e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.530893502172827e-06, -2.748508000363828e-06, -3.094243214518925e-06, -3.667929025219323e-06, -4.681158115876867e-06, -6.638364103799512e-06, -1.093697260997265e-05, -2.228022351259302e-05, -6.106948447202875e-05, -2.477401371744883e-04, -1.410946142695731e-03, -5.046250709534197e-03, -8.723608882476065e-03, -2.092592203778551e-02, -9.841330227765283e-02, -1.017400939877654e+00, -2.754942395782469e+01, -2.629637238342486e+03, -1.431966482802096e+06, -9.582174099420687e+09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.532493072082348e-04, 4.629910386513799e-04, 4.773436844157914e-04, 4.987106593899495e-04, 5.309964881162569e-04, 5.808283032446848e-04, 6.601070343867901e-04, 7.917608865983529e-04, 1.023625900627073e-03, 1.460360652118898e-03, 2.266789581934342e-03, 3.125308665494273e-03, 3.586923922819022e-03, 4.469597093038517e-03, 6.593536039358973e-03, 1.184383945752559e-02, 2.705489453469398e-02, 8.463519797031724e-02, 4.089926792968543e-01, 3.699483279955008e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
