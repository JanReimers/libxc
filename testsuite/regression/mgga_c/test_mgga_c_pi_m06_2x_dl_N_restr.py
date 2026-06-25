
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.994435529231913e-02, -6.904568485596529e-02, -6.774691412954992e-02, -6.586787807604244e-02, -6.314858500395615e-02, -5.922413830980888e-02, -5.362716828042235e-02, -4.592974476050582e-02, -3.626558371875233e-02, -2.572043799777157e-02, -1.635878379751815e-02, -4.579876729618593e-02, -5.242765841761488e-02, -3.587505386039591e-02, -1.793467211872429e-02, -6.271313911177009e-03, 5.144012306826980e-05, -2.210202512908021e-04, -5.128962503427363e-05, -1.711882143810449e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.607467592648262e-01, -1.601044740220905e-01, -1.591469953367508e-01, -1.576864759295644e-01, -1.553666271466754e-01, -1.514206692531381e-01, -1.440198499127210e-01, -1.289498165038399e-01, -1.002515495679487e-01, -6.519338267885599e-02, -5.187028714030678e-02, -7.139845329292283e-02, -8.633435576243742e-02, -8.003235055191071e-02, -4.948948139007919e-02, -1.925233919853171e-02, -4.736321316939283e-03, -7.430124641741573e-03, -2.790026515809749e-03, -4.080317482298164e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.740928846587286e-06, 1.851877396022928e-06, 2.023709570651528e-06, 2.298079901869483e-06, 2.754434577538130e-06, 3.552529183395024e-06, 5.016436925432635e-06, 7.701017023728638e-06, 1.181018798619740e-05, 1.562806650754922e-05, 4.405139017237321e-05, 2.958174165842441e-03, 7.454424291730570e-03, 1.866249106405958e-02, 3.106169698562478e-02, 1.954025589316259e-02, 7.421327731188175e-01, 4.461819827895651e+01, 1.981893397367765e+03, 2.288483754337630e+05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.881188904787166e-03, -1.871189090124708e-03, -1.857055918707354e-03, -1.836876221924496e-03, -1.806820727806127e-03, -1.756618076022023e-03, -1.653861760674681e-03, -1.404521441110008e-03, -8.454321517758651e-04, -5.117545430886358e-05, 5.403038106574858e-04, -1.460263222100258e-03, 2.939392074435495e-03, -6.251428624931277e-03, -2.434376782130550e-03, 5.674250504873001e-03, -4.736146324932208e-03, -1.101587539416438e-02, -4.377225201703064e-03, -6.945588806909463e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
