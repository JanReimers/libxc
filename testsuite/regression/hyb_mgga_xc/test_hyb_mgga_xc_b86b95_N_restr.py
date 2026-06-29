
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_b86b95_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b86b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.163068674024431e+00, -3.103980756908188e+00, -3.021254925230580e+00, -2.906807758863686e+00, -2.751173083551092e+00, -2.544699126049518e+00, -2.280334379321814e+00, -1.958536480507376e+00, -1.593156211175648e+00, -1.210085382520600e+00, -8.235695455167924e-01, -5.469792403247071e-01, -4.521083285591642e-01, -3.723465986671307e-01, -2.752309612991789e-01, -1.797765365282867e-01, -9.487273255304920e-02, -3.290062192405286e-02, -6.885682710493511e-03, -7.617072538350784e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_b86b95_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b86b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.940592393057387e+00, -3.857934623441369e+00, -3.742030579875318e+00, -3.581314146475608e+00, -3.362009286444147e+00, -3.069589813279682e+00, -2.692502117364717e+00, -2.229824514791786e+00, -1.705908049428448e+00, -1.194256340281855e+00, -7.992587226492894e-01, -6.742330646393464e-01, -5.652787377754958e-01, -4.475462991096409e-01, -2.981461700706872e-01, -1.775179837261077e-01, -1.078231747319496e-01, -4.290804124342065e-02, -9.172104157702433e-03, -1.015597940249646e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b86b95_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b86b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.667552063112557e-06, -2.885125705744110e-06, -3.228726564729307e-06, -3.793781729212291e-06, -4.778229255910157e-06, -6.639410067555541e-06, -1.058412570344309e-05, -2.035052774883462e-05, -4.982718240163658e-05, -1.613047819644604e-04, -7.466252268638358e-04, 2.164413695903793e-03, 1.003709421398789e-03, -1.037256271653452e-02, -5.339659790096203e-02, -3.089982558383911e-01, -1.218474020152098e+00, -2.086772186280135e+00, -2.293635745853879e+00, -2.346535541386540e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b86b95_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b86b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505814e-04, -3.492532570038716e-04, -3.584443056041141e-04, -3.702743158825237e-04, -3.839209698517952e-04, -3.954169130397689e-04, -3.935947374396980e-04, -3.585826108127490e-04, -2.919286190495681e-04, -3.934739840274067e-04, -5.911249725741185e-03, -1.215099559354934e-02, -8.595759447999488e-03, -5.100653368791458e-03, -1.941883042677230e-03, -3.394174606475804e-04, -2.122505356273371e-05, -3.221485433594405e-07, -6.299510954859016e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
