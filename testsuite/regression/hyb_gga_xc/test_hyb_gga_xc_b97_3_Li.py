
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b97_3_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.377571563289435e+00, -9.863998606614499e-01, -3.154289344787821e-01, -1.283039351063949e-01, -5.993582619123022e-02, -2.453753083449461e-02, -4.785957463002168e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b97_3_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.763681264954214e+00, -1.764997297957757e+00, -1.210215466094027e+00, -1.211081147086008e+00, -3.098275984642119e-01, -3.092760199933584e-01, -1.629730840002819e-01, 8.586498564225942e-01, -6.150006101873642e-02, 5.654863581850758e-01, -3.431123837620168e-02, -3.296991831062940e-02, -1.028937332412166e-03, 4.441423622045717e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b97_3_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.244716231727952e-05, 0.000000000000000e+00, -9.222389984461550e-05, -4.783189190889166e-04, 0.000000000000000e+00, -4.767863342074632e-04, -5.340806518308485e-02, 0.000000000000000e+00, -5.370570879763033e-02, -3.119732283549714e+00, 0.000000000000000e+00, 2.295606908484374e+02, -3.998860652627757e+01, 0.000000000000000e+00, 2.793747513640353e+04, -4.113073161765862e+00, 0.000000000000000e+00, -3.479337379777687e+00, -2.738740768376833e+01, 0.000000000000000e+00, 2.793259007706727e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
