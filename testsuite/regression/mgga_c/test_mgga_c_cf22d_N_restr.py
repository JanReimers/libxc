
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_cf22d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cf22d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.173804498039054e-01, -1.168728262187189e-01, -1.159438464477273e-01, -1.141420981528231e-01, -1.104755199250508e-01, -1.028515880691368e-01, -8.736343962317891e-02, -5.798546221821237e-02, -5.839879684533367e-03, 5.766045024348368e-02, 3.341136867184058e-02, -8.022139746479486e-02, -4.750412305848093e-02, -3.305020903366811e-02, 1.246920525452208e-03, 9.809523169236861e-03, -2.843048548098272e-02, -2.186632089668665e-02, -6.592095672420532e-03, -8.965113926827631e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_cf22d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cf22d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.181800078045711e-01, -2.181680881182165e-01, -2.188453435620638e-01, -2.208937851217639e-01, -2.249954013774942e-01, -2.305230917411130e-01, -2.330962402595994e-01, -2.295837396462055e-01, -2.300739789347632e-01, -1.168908859226432e-01, 2.483007714270846e-02, -9.832041751522505e-02, -1.128045155087369e-01, -1.190140098922507e-01, -1.046032562635229e-01, 1.677899413866709e-02, -6.707223308517505e-03, -2.512484553918121e-02, -8.441344162715518e-03, -1.179249559559369e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_cf22d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cf22d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.168088439087954e-06, 2.215237574356299e-06, 2.277219825561089e-06, 2.352134677371491e-06, 2.424766146443469e-06, 2.446944882175358e-06, 2.343477374880295e-06, 2.546250520662890e-06, 9.030638373284996e-06, 5.776527378034410e-05, 4.293576037302036e-04, 1.374735935088704e-02, 7.273599730134736e-03, 1.233778162117475e-02, 1.011543812888554e-01, 4.549346910684215e-01, 4.169429047657741e-01, 1.390669203597632e-01, 1.667665678655992e-02, 4.151559704823402e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_cf22d_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cf22d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.401758817145124e-03, -2.206765465228832e-03, -1.902149309597492e-03, -1.423500728109321e-03, -6.818504186469939e-04, 4.028396789915822e-04, 1.779937877966382e-03, 3.144138782954003e-03, 3.972157017092207e-03, 1.109386413194374e-03, -4.485920347341718e-03, -1.326158525671519e-02, 1.641666049902938e-02, 2.948086873606755e-02, 2.390741196835960e-03, -5.939022516015276e-02, -2.562404623243325e-02, -1.810789259894495e-03, -2.725854268026076e-05, -5.158234590069683e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
