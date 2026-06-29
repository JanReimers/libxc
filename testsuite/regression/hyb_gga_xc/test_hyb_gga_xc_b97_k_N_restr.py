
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.438530038453492e+00, -2.397257737730239e+00, -2.339464561289394e+00, -2.259492837642452e+00, -2.150709153718148e+00, -2.006320420235868e+00, -1.821196440497610e+00, -1.594591419506725e+00, -1.330902567177018e+00, -1.029862168588183e+00, -6.937077337291497e-01, -4.195705102751697e-01, -3.627377297121895e-01, -3.050058336772667e-01, -2.260074412942663e-01, -1.397538970253696e-01, -6.078814156483059e-02, -1.940006566069471e-02, -4.334996928456974e-03, -4.926352611383408e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.782627906712453e+00, -2.723478550510938e+00, -2.640451802700447e+00, -2.525183724839168e+00, -2.367736909942153e+00, -2.157926423796766e+00, -1.889176258751909e+00, -1.568032322037269e+00, -1.233785144159686e+00, -9.640162981774477e-01, -6.907430973325033e-01, -4.980658271630001e-01, -4.579281523326071e-01, -3.639587746153772e-01, -2.441771028611588e-01, -1.640966348415031e-01, -8.970510620611410e-02, -2.606686975663760e-02, -5.737875137216186e-03, -6.565457547882927e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.748958786740611e-06, -5.111861025612944e-06, -5.682396204788856e-06, -6.614167670357369e-06, -8.219534443952127e-06, -1.119724609150312e-05, -1.728819312947734e-05, -3.131784806644217e-05, -6.746285109935541e-05, -1.643406416474133e-04, -6.256048226425644e-04, -4.126820184859375e-03, -4.680067918853278e-03, -1.323632153885415e-02, -5.250719695712591e-02, -1.228203050765251e-01, 6.474935153641868e-01, 1.616944192793683e+00, 7.633792656068303e-01, -9.607544261273127e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
