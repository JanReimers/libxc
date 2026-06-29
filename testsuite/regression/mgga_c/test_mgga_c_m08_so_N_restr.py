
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.117817881029904e-02, -1.830220890699064e-02, -1.603729924335207e-02, -1.669700152402076e-02, -2.491792123867639e-02, -4.628424152912988e-02, -7.558036488744939e-02, -7.145193622512515e-02, 3.920577333618419e-03, 5.066528342720100e-02, 3.574812919301806e-02, -7.981368135896093e-02, -5.371922363840992e-02, -3.665005320924089e-02, 4.349125548435542e-03, 7.976560397393390e-03, -5.678645244589228e-02, -6.050872547241495e-02, -1.945573910163792e-02, -2.654554256127372e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.118245841019034e-01, -2.682758739303015e-01, -2.012590254347005e-01, -1.041164886717634e-01, 1.571548814140584e-02, 1.042838725559158e-01, 3.369487185646032e-02, -2.499492843016413e-01, -2.658928956973439e-01, -1.062566943005584e-01, 5.233562891283702e-02, -8.493387641077675e-02, -1.162670382880991e-01, -1.609534321326077e-01, -5.271657864511965e-02, 5.178012378445362e-02, 3.345576220844929e-03, -6.283509678629766e-02, -2.480678528624786e-02, -3.491546501038617e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.346707324728972e-06, 3.637452926929073e-06, 4.021856139552683e-06, 4.468956580984314e-06, 4.798527486433273e-06, 4.462204891445347e-06, 2.662490786886014e-06, 1.703381425835625e-06, 1.012017268050095e-05, 5.014066001612874e-05, 4.248192608833465e-04, 1.356976928555844e-02, 8.327789583921037e-03, 1.490309606032610e-02, 8.091837135556917e-02, 4.408019814356137e-01, 5.301429697831963e-01, -1.112944318258527e-01, -2.473310964820541e-02, -6.313087681923196e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.209754647684236e-05, -1.230655307649267e-03, -2.892760232613409e-03, -5.133283152510119e-03, -7.551140121925512e-03, -8.503008001443888e-03, -4.823434150197194e-03, 3.642824598222005e-03, 4.951249513246533e-03, 1.106276927363503e-03, -5.217417616008430e-03, -1.420718688097039e-02, 1.396357606784473e-02, 4.782025453118343e-02, -1.492409490640084e-02, -8.300056123002891e-02, -6.075475612441864e-02, -1.065709676781757e-02, -1.828468245019652e-04, -3.482431427010265e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
