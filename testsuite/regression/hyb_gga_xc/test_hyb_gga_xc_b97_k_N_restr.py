
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b97_k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.438530038453493e+00, -2.397257737730240e+00, -2.339464561289394e+00, -2.259492837642451e+00, -2.150709153718148e+00, -2.006320420235868e+00, -1.821196440497610e+00, -1.594591419506725e+00, -1.330902567177018e+00, -1.029862168588183e+00, -6.937077337291498e-01, -4.195705102751697e-01, -3.627377297121894e-01, -3.050058336772667e-01, -2.260074412942662e-01, -1.397538970253696e-01, -6.078814156483064e-02, -1.940006566069470e-02, -4.334996928456980e-03, -4.926352611383412e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b97_k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.782627906712452e+00, -2.723478550510938e+00, -2.640451802700447e+00, -2.525183724839167e+00, -2.367736909942153e+00, -2.157926423796766e+00, -1.889176258751908e+00, -1.568032322037270e+00, -1.233785144159686e+00, -9.640162981774472e-01, -6.907430973325038e-01, -4.980658271630001e-01, -4.579281523326070e-01, -3.639587746153773e-01, -2.441771028611586e-01, -1.640966348415031e-01, -8.970510620611419e-02, -2.606686975663762e-02, -5.737875137216199e-03, -6.565457547882921e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b97_k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.748958786740609e-06, -5.111861025612942e-06, -5.682396204788856e-06, -6.614167670357366e-06, -8.219534443952132e-06, -1.119724609150312e-05, -1.728819312947734e-05, -3.131784806644216e-05, -6.746285109935541e-05, -1.643406416474131e-04, -6.256048226425653e-04, -4.126820184859379e-03, -4.680067918853272e-03, -1.323632153885419e-02, -5.250719695712597e-02, -1.228203050765250e-01, 6.474935153641870e-01, 1.616944192793670e+00, 7.633792656082523e-01, -9.607544278883626e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
