
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m08_so_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_so", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.117817881029860e-02, -1.830220890699052e-02, -1.603729924335184e-02, -1.669700152402076e-02, -2.491792123867634e-02, -4.628424152912974e-02, -7.558036488744937e-02, -7.145193622512511e-02, 3.920577333618405e-03, 5.066528342720095e-02, 3.574812919301817e-02, -7.981368135896098e-02, -5.371922363840992e-02, -3.665005320924090e-02, 4.349125548435549e-03, 7.976560397393417e-03, -5.678645244589467e-02, -6.050872547241562e-02, -1.945573910163768e-02, -2.654554256127319e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m08_so_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_so", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.118245841019034e-01, -2.682758739302987e-01, -2.012590254346984e-01, -1.041164886717628e-01, 1.571548814140803e-02, 1.042838725559154e-01, 3.369487185646040e-02, -2.499492843016413e-01, -2.658928956973439e-01, -1.062566943005566e-01, 5.233562891282751e-02, -8.493387641077631e-02, -1.162670382880991e-01, -1.609534321326077e-01, -5.271657864511939e-02, 5.178012378445403e-02, 3.345576220808555e-03, -6.283509678632103e-02, -2.480678528625120e-02, -3.491546501038209e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m08_so_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_so", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.346707324728971e-06, 3.637452926929075e-06, 4.021856139552693e-06, 4.468956580984314e-06, 4.798527486433271e-06, 4.462204891445348e-06, 2.662490786886017e-06, 1.703381425835627e-06, 1.012017268050095e-05, 5.014066001612871e-05, 4.248192608833475e-04, 1.356976928555845e-02, 8.327789583921037e-03, 1.490309606032610e-02, 8.091837135556916e-02, 4.408019814356136e-01, 5.301429697831720e-01, -1.112944318258020e-01, -2.473310964421891e-02, -6.313087681922853e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m08_so_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_so", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.209754647676591e-05, -1.230655307649233e-03, -2.892760232613401e-03, -5.133283152510147e-03, -7.551140121925524e-03, -8.503008001443881e-03, -4.823434150197190e-03, 3.642824598222006e-03, 4.951249513246532e-03, 1.106276927363544e-03, -5.217417616008224e-03, -1.420718688097049e-02, 1.396357606784473e-02, 4.782025453118342e-02, -1.492409490640098e-02, -8.300056123002723e-02, -6.075475612440753e-02, -1.065709676780631e-02, -1.828468245074543e-04, -3.482431447623182e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
