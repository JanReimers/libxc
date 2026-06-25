
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_br3p86_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_br3p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.824911355315002e+00, -2.806747916124906e+00, -2.777788954266617e+00, -2.731182304208782e+00, -2.656167142840538e+00, -2.537008975955572e+00, -2.353457194167193e+00, -2.087030919957442e+00, -1.738505717794401e+00, -1.339273895227082e+00, -9.242935264403592e-01, -5.607152983301881e-01, -4.635537517740743e-01, -4.008616546715632e-01, -3.071971330717317e-01, -1.999799108558939e-01, -1.215686009986988e-01, -8.557070534674976e-02, -5.305338845561542e-02, -3.391759067006562e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_br3p86_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_br3p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.942598907153941e+00, -3.970916246205682e+00, -3.994410553368818e+00, -3.995139656240126e+00, -3.934780608238602e+00, -3.742679781582660e+00, -3.332063700678731e+00, -2.717092663121270e+00, -2.054855118143555e+00, -1.441967661473123e+00, -9.671034323633286e-01, -7.905612527808314e-01, -6.876826799092692e-01, -5.654226073832449e-01, -3.792365856743384e-01, -2.225181574011247e-01, -9.201211339791854e-02, -4.597942341285420e-02, -2.705736109330741e-02, -1.352744316283508e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_br3p86_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_br3p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.194476783067441e-07, 3.364223523400565e-07, 1.287117654619606e-07, -3.833022215812406e-07, -1.647716284243057e-06, -4.735904087366011e-06, -1.171952339918627e-05, -2.552042089908261e-05, -5.535111089144166e-05, -1.549453188928402e-04, -6.563866504376944e-04, -3.510072046770001e-03, 5.720971604938228e-04, -1.411848781351438e-02, -3.948275548368106e-02, -1.799776800585759e-01, -3.556004110540712e+00, -1.166612044872428e+02, -8.203359920643230e+03, -4.463302519222989e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_br3p86_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_br3p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.544059839796285e-05, -7.203985743498420e-05, -1.451517403787736e-04, -2.881419376385060e-04, -5.558827957293382e-04, -1.007122934584717e-03, -1.585387275272440e-03, -1.968403322633389e-03, -1.977836606795663e-03, -1.901124457622503e-03, -2.313127435777673e-03, -7.739680749603634e-03, -5.115017815124438e-03, -1.102493176550646e-02, -1.027359556062502e-02, -8.751978815339585e-03, -7.567513178224210e-03, -6.132713029825694e-03, -4.680223559652990e-03, -3.446381347681741e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_br3p86_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_br3p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.417623935918514e-04, 2.881594297399368e-04, 5.806069615150943e-04, 1.152567750554024e-03, 2.223531182917347e-03, 4.028491738338867e-03, 6.341549101089758e-03, 7.873613290533557e-03, 7.911346427182653e-03, 7.604497830490009e-03, 9.252509743110692e-03, 3.095872299841454e-02, 2.046007126049775e-02, 4.409972706202582e-02, 4.109438224250007e-02, 3.500791526135834e-02, 3.027005271289685e-02, 2.453085211930279e-02, 1.872089423861196e-02, 1.378552539072696e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
