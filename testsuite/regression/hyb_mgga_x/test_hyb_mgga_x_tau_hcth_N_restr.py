
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_tau_hcth_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.658609277781012e+00, -3.586998224467831e+00, -3.486802952889503e+00, -3.348333919116836e+00, -3.160370039412189e+00, -2.911752455609717e+00, -2.594769101685827e+00, -2.209478886244149e+00, -1.765704329326829e+00, -1.310899902718179e+00, -8.974905784798659e-01, -5.610212806012841e-01, -4.812898018252529e-01, -3.964736798621672e-01, -2.850001019577049e-01, -2.054411992779739e-01, -1.442592138432947e-01, -5.763235104626247e-02, -1.236295872914532e-02, -1.369363854436355e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_tau_hcth_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.718731238981576e+00, -4.617109488270081e+00, -4.474255828602336e+00, -4.275491811056158e+00, -4.003150810628827e+00, -3.638982200413590e+00, -3.172544767386487e+00, -2.622089568639817e+00, -2.027492306137780e+00, -1.261276779681575e+00, -6.852372350059831e-01, -7.109336862655151e-01, -6.245037765359774e-01, -4.883017401228327e-01, -3.108096066467974e-01, -8.673676659028165e-02, -1.104988146549414e-01, -7.128551887769176e-02, -1.642520271662485e-02, -1.825734680372091e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_tau_hcth_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.775376883059943e-06, -1.953661585206044e-06, -2.242658565676924e-06, -2.735687234487946e-06, -3.638594018424455e-06, -5.455009280537401e-06, -9.540519628114700e-06, -1.971907816549512e-05, -4.815659308528709e-05, -1.990237986358958e-04, -1.287192490187817e-03, -2.993109768044323e-03, -5.335681369460993e-03, -1.540081227485932e-02, -6.989336743106574e-02, -9.982125867826536e-01, -6.093462293137521e+00, -1.277254760496196e+01, -1.600972991216820e+01, -1.771683843243649e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_tau_hcth_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_tau_hcth", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.476163448921812e-04, 1.314308258065616e-04, 1.068904288603782e-04, 7.035321240875079e-05, 2.049799938307868e-05, -2.534810246283054e-05, 3.267565713032103e-05, 5.090457276286520e-04, 1.405193689851766e-03, 2.093306292151833e-04, -8.845491688046132e-04, 1.793036639823736e-05, -1.136562689121123e-03, 6.564507931830491e-04, 3.093469344762288e-03, -5.252047696153915e-04, 6.198170662468891e-03, 9.639080388048496e-05, 5.698814615283714e-08, 1.155372821205226e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
