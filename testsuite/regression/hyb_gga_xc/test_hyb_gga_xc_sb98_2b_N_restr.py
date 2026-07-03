
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_sb98_2b_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.337487935147665e+00, -3.273095850609937e+00, -3.182889334226966e+00, -3.057984341972031e+00, -2.887918477064579e+00, -2.661919614727065e+00, -2.371973956364140e+00, -2.018622224446821e+00, -1.619549996294502e+00, -1.213991037008463e+00, -8.256742174158368e-01, -5.493650482889956e-01, -4.777205380426400e-01, -3.968349640393780e-01, -2.883540349251544e-01, -1.841471338237350e-01, -9.622196954615890e-02, -3.124879789424859e-02, -5.928369558155155e-03, -6.288652498594935e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_sb98_2b_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.318192251008858e+00, -4.230416616443827e+00, -4.107222507821059e+00, -3.936144826042866e+00, -3.702126459212741e+00, -3.388737055675783e+00, -2.981309102061334e+00, -2.473026423000606e+00, -1.876410130026841e+00, -1.256580911931745e+00, -8.097074321613031e-01, -6.926716450120047e-01, -6.107334863184931e-01, -4.948419351308633e-01, -3.337584258540373e-01, -1.884357580622360e-01, -1.054870749813758e-01, -4.135428450226132e-02, -7.978820663496051e-03, -8.396123550840310e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_sb98_2b_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.155375800302283e-06, -1.254128788856167e-06, -1.412280274655247e-06, -1.677932544267316e-06, -2.156035424923356e-06, -3.106524550695283e-06, -5.284882843620601e-06, -1.137411095399000e-05, -3.347900113922858e-05, -1.402467424652321e-04, -7.489524731700236e-04, -2.252769535620185e-03, -5.728589699637795e-03, -9.097243101587944e-03, -4.104745450693859e-02, -2.936225690128517e-01, -1.664666216545973e+00, -2.645708024812843e+00, -1.508797219089189e+00, -4.228576110876006e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
