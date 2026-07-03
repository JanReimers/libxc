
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.117817881029904e-02, -1.830220890699064e-02, -1.603729924335201e-02, -1.669700152402076e-02, -2.491792123867637e-02, -4.628424152912985e-02, -7.558036488744937e-02, -7.145193622512513e-02, 3.920577333618419e-03, 5.066528342720103e-02, 3.574812919301817e-02, -7.981368135896093e-02, -5.371922363840992e-02, -3.665005320924089e-02, 4.349125548435556e-03, 7.976560397393417e-03, -5.678645244589227e-02, -6.050872547241495e-02, -1.945573910163792e-02, -2.654554256127371e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.118245841019060e-01, -2.682758739303008e-01, -2.012590254346988e-01, -1.041164886717621e-01, 1.571548814140834e-02, 1.042838725559150e-01, 3.369487185646038e-02, -2.499492843016413e-01, -2.658928956973440e-01, -1.062566943005584e-01, 5.233562891284282e-02, -8.493387641077928e-02, -1.162670382880991e-01, -1.609534321326077e-01, -5.271657864511953e-02, 5.178012378444947e-02, 3.345576220805717e-03, -6.283509678630607e-02, -2.480678528624330e-02, -3.491546501037591e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.346707324728973e-06, 3.637452926929074e-06, 4.021856139552683e-06, 4.468956580984314e-06, 4.798527486433274e-06, 4.462204891445346e-06, 2.662490786886014e-06, 1.703381425835626e-06, 1.012017268050096e-05, 5.014066001612874e-05, 4.248192608833467e-04, 1.356976928555844e-02, 8.327789583921039e-03, 1.490309606032611e-02, 8.091837135556917e-02, 4.408019814356137e-01, 5.301429697831964e-01, -1.112944318258992e-01, -2.473310965219190e-02, -6.313091651652112e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.209754647678533e-05, -1.230655307649248e-03, -2.892760232613378e-03, -5.133283152510112e-03, -7.551140121925524e-03, -8.503008001443884e-03, -4.823434150197190e-03, 3.642824598222004e-03, 4.951249513246533e-03, 1.106276927363481e-03, -5.217417616008602e-03, -1.420718688097045e-02, 1.396357606784474e-02, 4.782025453118343e-02, -1.492409490640080e-02, -8.300056123002962e-02, -6.075475612442985e-02, -1.065709676781757e-02, -1.828468245019653e-04, -3.482431427010263e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
