
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hjs_pbe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.421256650110743e+00, -1.021641031258459e+00, -3.304970721287947e-01, -1.487658149704318e-01, -7.443193449677818e-02, -2.045988379791418e-02, -3.838580991593411e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hjs_pbe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.813318558188770e+00, -1.814793124293702e+00, -1.256116656063051e+00, -1.257048676497882e+00, -3.316184477176313e-01, -3.317543597685650e-01, -1.918722790752707e-01, -1.235974816351044e-01, -7.574959545323720e-02, 3.419889436340111e-01, -2.726464243052724e-02, -2.707265921140880e-02, -5.541542701095833e-04, -3.939536531629174e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hjs_pbe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.456761478558855e-04, 9.190971700708737e-05, -1.450160762011434e-04, -6.093140305489382e-04, 2.980993506782571e-04, -6.068824327063243e-04, -5.304435699337271e-02, 6.249948659585068e-03, -5.290719326757160e-02, 1.084603245813671e-01, 6.762268918356342e+00, 3.107033530498698e+00, -4.448745346219211e+01, 2.258698854598491e+01, 9.517923380242232e+00, -2.778344993649815e-01, 3.357174600577143e-04, -2.595332227624855e-01, -1.292669611314406e+00, 3.212964916328967e-06, -1.850346223206687e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
