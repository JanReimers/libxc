
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_bop_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_bop", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.108011703777041e+00, -4.025564261591375e+00, -3.910063895497966e+00, -3.750123334867274e+00, -3.532291001430696e+00, -3.242561374572625e+00, -2.869921556475753e+00, -2.412558810578964e+00, -1.885587638592812e+00, -1.324606369203009e+00, -7.881013216859284e-01, -4.628421445679790e-01, -3.776060109532616e-01, -2.774076135984674e-01, -1.469709599692245e-01, -4.420521718155172e-02, -6.101306090512590e-03, -3.737522660263338e-04, -6.959752190756774e-06, -1.871748691436619e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_bop_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_bop", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.214778387442514e+00, -5.101931781479291e+00, -4.943833689983755e+00, -4.724893033519200e+00, -4.426719328204978e+00, -4.030299668552785e+00, -3.521281761139966e+00, -2.900039599508024e+00, -2.197585102115979e+00, -1.494883211026916e+00, -9.259922151143500e-01, -6.467179687336659e-01, -5.463272623127027e-01, -4.086134511542823e-01, -2.353695054869259e-01, -8.499225371775845e-02, -1.435967346843717e-02, -1.063581130885912e-03, -2.310823616160942e-05, -6.773797429137233e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_bop_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_bop", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.577005099676141e-06, -3.845962385834457e-06, -4.266801109145181e-06, -4.949526977711964e-06, -6.115272361554675e-06, -8.254106050568268e-06, -1.258938653065393e-05, -2.264671897877640e-05, -5.045343451847961e-05, -1.455158313294563e-04, -5.656320938713256e-04, -2.307414311856139e-03, -3.438920496857080e-03, -4.197325276626430e-03, -3.132460218373927e-04, 5.140491010087925e-02, 2.912804325516928e-01, 1.139364967472454e+00, 3.648944508197394e+00, 8.960417562610452e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
