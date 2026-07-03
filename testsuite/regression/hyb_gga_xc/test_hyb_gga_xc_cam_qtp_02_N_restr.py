
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cam_qtp_02_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_02", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.032082310406663e+00, -2.972837750657347e+00, -2.889850497920174e+00, -2.774949921078002e+00, -2.618494937969268e+00, -2.410469683404699e+00, -2.143040708201470e+00, -1.814975989570468e+00, -1.436824652544012e+00, -1.031657801198307e+00, -6.365546759032198e-01, -3.898373515725999e-01, -3.233902110330519e-01, -2.484561349843563e-01, -1.432370876442905e-01, -4.101533872067587e-02, 7.549876956787997e-03, -3.397362052118501e-03, -9.122718005388404e-04, -1.023980874926886e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cam_qtp_02_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_02", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.816743527943828e+00, -3.735323498354333e+00, -3.621251634718868e+00, -3.463277633506377e+00, -3.248136202786554e+00, -2.962138421802068e+00, -2.595065081379532e+00, -2.147733635179727e+00, -1.644498517161530e+00, -1.148899407702697e+00, -7.482062439864325e-01, -5.204446262723581e-01, -4.469881692241361e-01, -3.456046011444684e-01, -2.231471366068793e-01, -1.183684577420740e-01, -4.206127988735467e-02, -4.810102534812907e-03, -1.211698704177779e-03, -1.364610149892025e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cam_qtp_02_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_02", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.720636950495855e-06, -2.927444814679377e-06, -3.251340597829105e-06, -3.777482552566855e-06, -4.677461797699691e-06, -6.332462942262844e-06, -9.695414546976020e-06, -1.750541798903109e-05, -3.894571811360839e-05, -1.093015737877967e-04, -3.966851886550079e-04, -2.369390879037768e-03, -4.333432045864651e-03, -5.397521611624063e-03, 3.952655131172579e-03, 2.588125379164024e-01, 4.221770743446907e+00, 5.243815866490455e+00, -1.917365598268683e-05, -4.325576462761310e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
