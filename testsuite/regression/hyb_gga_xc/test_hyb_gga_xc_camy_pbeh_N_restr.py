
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.195348837009025e-01, -3.186246579876806e-01, -3.173515368795155e-01, -3.155972648437576e-01, -3.132400759749541e-01, -3.102145461332759e-01, -3.066795265350294e-01, -3.034210618950333e-01, -3.024136095524955e-01, -3.044343959611131e-01, -2.895568961033561e-01, -2.460329652944594e-01, -2.400096375808975e-01, -2.203751453430106e-01, -1.927027106120606e-01, -1.531325369091127e-01, -9.245889609932004e-02, -3.334146100883026e-02, -7.014093136243143e-03, -7.761273855648323e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.746708156123800e-01, -3.722312535551325e-01, -3.686574673667521e-01, -3.633846065396585e-01, -3.555335806495860e-01, -3.437240148552839e-01, -3.258419346991995e-01, -2.991548660484631e-01, -2.631139236807539e-01, -2.309518557578516e-01, -2.173461180766588e-01, -2.761639827090250e-01, -2.755685118381703e-01, -2.478296019559551e-01, -1.971514950412937e-01, -1.416542550396741e-01, -1.025852661449640e-01, -4.332087803950024e-02, -9.340675644696171e-03, -1.034820267211902e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.649064413467938e-07, 5.833568641171291e-07, 6.084840628501462e-07, 6.403395441252250e-07, 6.722446091244673e-07, 6.692327178916145e-07, 4.755348724887272e-07, -6.258174328642550e-07, -6.233161205666477e-06, -3.588966923507008e-05, -2.508840507902992e-04, 6.533310735683858e-04, 4.075876823878973e-03, 8.077612565227290e-04, -2.353684770339847e-02, -2.466708657139196e-01, -1.210301838498617e+00, -2.309203213961881e+00, -2.851052382791101e+00, -3.156025673274601e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
