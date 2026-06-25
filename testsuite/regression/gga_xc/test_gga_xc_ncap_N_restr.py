
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_ncap_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_ncap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.378512970932805e+00, -4.295958331935026e+00, -4.180372043963001e+00, -4.020452884941917e+00, -3.802962579348611e+00, -3.514401804557453e+00, -3.144931294417524e+00, -2.695365204419629e+00, -2.185935613307638e+00, -1.655795886367998e+00, -1.118798437203376e+00, -7.116563982540121e-01, -6.170073750664311e-01, -5.132490666861453e-01, -3.753256165185239e-01, -2.433832699533156e-01, -1.613312857085930e-01, -1.737219247379106e-01, -2.776947915891729e-01, -5.451491024521501e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_ncap_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_ncap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.497536386488165e+00, -5.381617927284621e+00, -5.219016820965511e+00, -4.993428203784047e+00, -4.685353918487503e+00, -4.274056729937369e+00, -3.742594371033340e+00, -3.088096140297742e+00, -2.340589485623652e+00, -1.592920716729476e+00, -1.033425507197621e+00, -8.845211768540351e-01, -7.944283122059814e-01, -6.308037949139851e-01, -4.226048405679521e-01, -2.302768950100428e-01, -5.041665940651763e-02, 5.726401492506858e-02, 1.319488597443064e-01, 2.013407130352899e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_ncap_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_ncap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.433441239115311e-06, -3.728151312341539e-06, -4.195194245285259e-06, -4.966971125286651e-06, -6.320460987470519e-06, -8.901976469287008e-06, -1.443729321796982e-05, -2.836306509322599e-05, -7.159514312987669e-05, -2.468602058925225e-04, -1.219400489355865e-03, -4.149887041662583e-03, -5.602911971727721e-03, -1.576290992068190e-02, -6.635605312982036e-02, -4.861442268675641e-01, -1.099632693233226e+01, -6.496384700612716e+02, -1.366931306937377e+05, -1.962535688445006e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
