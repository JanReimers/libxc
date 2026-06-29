
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_pi_m06_2x_dl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.994435529231870e-02, -6.904568485596548e-02, -6.774691412955035e-02, -6.586787807604251e-02, -6.314858500395620e-02, -5.922413830980863e-02, -5.362716828042238e-02, -4.592974476050624e-02, -3.626558371875242e-02, -2.572043799777136e-02, -1.635878379751837e-02, -4.579876729618571e-02, -5.242765841761476e-02, -3.587505386039574e-02, -1.793467211872443e-02, -6.271313911177009e-03, 5.144012306800656e-05, -2.210202512909261e-04, -5.128962503431859e-05, -1.711882143813906e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_pi_m06_2x_dl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.607467592648254e-01, -1.601044740220902e-01, -1.591469953367514e-01, -1.576864759295648e-01, -1.553666271466753e-01, -1.514206692531384e-01, -1.440198499127211e-01, -1.289498165038398e-01, -1.002515495679499e-01, -6.519338267885658e-02, -5.187028714030448e-02, -7.139845329292217e-02, -8.633435576243742e-02, -8.003235055190952e-02, -4.948948139007889e-02, -1.925233919853225e-02, -4.736321316938462e-03, -7.430124641741545e-03, -2.790026515809661e-03, -4.080317482298204e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_dl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.740928846587285e-06, 1.851877396022925e-06, 2.023709570651544e-06, 2.298079901869503e-06, 2.754434577538149e-06, 3.552529183395050e-06, 5.016436925432633e-06, 7.701017023728591e-06, 1.181018798619757e-05, 1.562806650755003e-05, 4.405139017236694e-05, 2.958174165842445e-03, 7.454424291730621e-03, 1.866249106405930e-02, 3.106169698562419e-02, 1.954025589317144e-02, 7.421327731187852e-01, 4.461819827895555e+01, 1.981893397367800e+03, 2.288483754337663e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_dl_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x_dl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.881188904787167e-03, -1.871189090124705e-03, -1.857055918707346e-03, -1.836876221924509e-03, -1.806820727806145e-03, -1.756618076022045e-03, -1.653861760674687e-03, -1.404521441109987e-03, -8.454321517758909e-04, -5.117545430887773e-05, 5.403038106574778e-04, -1.460263222100271e-03, 2.939392074435560e-03, -6.251428624931037e-03, -2.434376782130624e-03, 5.674250504872793e-03, -4.736146324932008e-03, -1.101587539416441e-02, -4.377225201703085e-03, -6.945588806909456e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
