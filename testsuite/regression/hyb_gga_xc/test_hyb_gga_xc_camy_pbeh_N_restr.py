
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_camy_pbeh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_pbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.195348837009030e-01, -3.186246579876797e-01, -3.173515368795159e-01, -3.155972648437568e-01, -3.132400759749541e-01, -3.102145461332745e-01, -3.066795265350285e-01, -3.034210618950328e-01, -3.024136095524950e-01, -3.044343959611133e-01, -2.895568961033561e-01, -2.460329652944593e-01, -2.400096375808975e-01, -2.203751453430105e-01, -1.927027106120605e-01, -1.531325369091126e-01, -9.245889609932002e-02, -3.334146100883025e-02, -7.014093136243140e-03, -7.761273855648317e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_camy_pbeh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_pbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.746708156123810e-01, -3.722312535551316e-01, -3.686574673667525e-01, -3.633846065396572e-01, -3.555335806495855e-01, -3.437240148552839e-01, -3.258419346991982e-01, -2.991548660484631e-01, -2.631139236807539e-01, -2.309518557578518e-01, -2.173461180766588e-01, -2.761639827090248e-01, -2.755685118381702e-01, -2.478296019559550e-01, -1.971514950412936e-01, -1.416542550396741e-01, -1.025852661449639e-01, -4.332087803950023e-02, -9.340675644696175e-03, -1.034820267211902e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_camy_pbeh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_pbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.649064413467938e-07, 5.833568641171290e-07, 6.084840628501458e-07, 6.403395441252236e-07, 6.722446091244664e-07, 6.692327178916158e-07, 4.755348724887327e-07, -6.258174328642418e-07, -6.233161205666485e-06, -3.588966923507003e-05, -2.508840507902989e-04, 6.533310735683867e-04, 4.075876823878973e-03, 8.077612565227342e-04, -2.353684770339844e-02, -2.466708657139190e-01, -1.210301838498621e+00, -2.309203213961853e+00, -2.851052382789366e+00, -3.156025672873532e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
