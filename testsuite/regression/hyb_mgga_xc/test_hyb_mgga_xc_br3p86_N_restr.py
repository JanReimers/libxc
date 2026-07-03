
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.824911355315004e+00, -2.806747916124905e+00, -2.777788954266617e+00, -2.731182304208783e+00, -2.656167142840538e+00, -2.537008975955571e+00, -2.353457194167191e+00, -2.087030919957442e+00, -1.738505717794401e+00, -1.339273895227082e+00, -9.242935264403592e-01, -5.607152983301879e-01, -4.635537517740744e-01, -4.008616546715630e-01, -3.071971330717318e-01, -1.999799108558938e-01, -1.215686009986987e-01, -8.557070534674979e-02, -5.305338845561529e-02, -3.391759067006558e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.942598907153943e+00, -3.970916246205678e+00, -3.994410553368817e+00, -3.995139656240126e+00, -3.934780608238604e+00, -3.742679781582659e+00, -3.332063700678729e+00, -2.717092663121269e+00, -2.054855118143557e+00, -1.441967661473123e+00, -9.671034323633296e-01, -7.905612527808312e-01, -6.876826799092697e-01, -5.654226073832446e-01, -3.792365856743384e-01, -2.225181574011248e-01, -9.201211339791861e-02, -4.597942341285424e-02, -2.705736109330737e-02, -1.352744316283506e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.194476783067442e-07, 3.364223523400628e-07, 1.287117654619592e-07, -3.833022215812420e-07, -1.647716284243069e-06, -4.735904087366026e-06, -1.171952339918620e-05, -2.552042089908262e-05, -5.535111089144141e-05, -1.549453188928398e-04, -6.563866504376932e-04, -3.510072046769991e-03, 5.720971604938037e-04, -1.411848781351443e-02, -3.948275548368101e-02, -1.799776800585749e-01, -3.556004110540703e+00, -1.166612044872428e+02, -8.203359920643192e+03, -4.463302519222981e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.544059839796283e-05, -7.203985743498252e-05, -1.451517403787745e-04, -2.881419376385054e-04, -5.558827957293409e-04, -1.007122934584723e-03, -1.585387275272432e-03, -1.968403322633391e-03, -1.977836606795649e-03, -1.901124457622500e-03, -2.313127435777667e-03, -7.739680749603632e-03, -5.115017815124442e-03, -1.102493176550646e-02, -1.027359556062500e-02, -8.751978815339553e-03, -7.567513178224190e-03, -6.132713029825694e-03, -4.680223559652976e-03, -3.446381347681738e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.417623935918513e-04, 2.881594297399300e-04, 5.806069615150981e-04, 1.152567750554021e-03, 2.223531182917363e-03, 4.028491738338889e-03, 6.341549101089728e-03, 7.873613290533562e-03, 7.911346427182598e-03, 7.604497830490001e-03, 9.252509743110669e-03, 3.095872299841453e-02, 2.046007126049777e-02, 4.409972706202584e-02, 4.109438224249999e-02, 3.500791526135820e-02, 3.027005271289676e-02, 2.453085211930277e-02, 1.872089423861190e-02, 1.378552539072695e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
