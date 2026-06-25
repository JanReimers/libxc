
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_optpbe_vdw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optpbe_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.277247127025054e+00, -4.195164826149055e+00, -4.080245974889355e+00, -3.921262615549642e+00, -3.705070243730787e+00, -3.418285053836966e+00, -3.051214509141641e+00, -2.604935554363667e+00, -2.100518128679316e+00, -1.579902254072085e+00, -1.064289607055272e+00, -6.582514770363548e-01, -5.601671207755936e-01, -4.668255866431879e-01, -3.429166361505265e-01, -2.274125661632095e-01, -1.291875566253466e-01, -4.711789210196941e-02, -9.951453074023944e-03, -1.101396317139014e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_optpbe_vdw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optpbe_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.406086776314369e+00, -5.291723813283888e+00, -5.131351644425102e+00, -4.908946792799682e+00, -4.605390151096518e+00, -4.200410757814478e+00, -3.677490217520597e+00, -3.033651191853301e+00, -2.297510000564842e+00, -1.562977259865489e+00, -1.000960928721820e+00, -8.043539230921671e-01, -7.181743699201721e-01, -5.584484884167812e-01, -3.578789847314039e-01, -1.963019653604314e-01, -1.303184645925566e-01, -6.028024198977563e-02, -1.324229577186897e-02, -1.468490940724029e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_optpbe_vdw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optpbe_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.185780771657599e-06, -3.449773897819689e-06, -3.867292661640089e-06, -4.555379393290447e-06, -5.758009216665105e-06, -8.042935926603434e-06, -1.292564833395611e-05, -2.520142356066230e-05, -6.348837389283397e-05, -2.187317528528310e-04, -1.113566389261274e-03, -5.883003760543045e-03, -1.066800032723405e-02, -2.377225375106445e-02, -9.360721492687141e-02, -5.725050387587614e-01, -2.842513056569612e+00, -5.731732781860811e+00, -7.162895006832496e+00, -7.925031335407532e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
