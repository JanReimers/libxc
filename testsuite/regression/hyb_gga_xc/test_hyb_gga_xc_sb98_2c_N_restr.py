
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_sb98_2c_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2c", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.451589425354801e+00, -3.385766117458936e+00, -3.293559684449008e+00, -3.165900322876551e+00, -2.992126708036092e+00, -2.761318336832912e+00, -2.465506159237989e+00, -2.105667639469846e+00, -1.700050382632672e+00, -1.285445509071690e+00, -8.745769623466702e-01, -5.664501692197056e-01, -4.923914269545691e-01, -4.083765943664742e-01, -2.977761628599942e-01, -1.904185914381315e-01, -9.567410321600620e-02, -2.881480970340846e-02, -4.976461484700627e-03, -4.857430677828173e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_sb98_2c_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2c", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.408995337169429e+00, -4.318778560256562e+00, -4.192056409765446e+00, -4.015877965333378e+00, -3.774501106245151e+00, -3.450604196992766e+00, -3.028662648935744e+00, -2.502208233659312e+00, -1.888870534109921e+00, -1.266738902181750e+00, -8.213812592383353e-01, -7.118425991036670e-01, -6.299905721230485e-01, -5.076117601790078e-01, -3.355049958500085e-01, -1.943867626425611e-01, -1.095963482263268e-01, -3.898336922834784e-02, -6.787852905087566e-03, -6.524235194046967e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_sb98_2c_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_2c", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.816459539977160e-06, -1.965351078045002e-06, -2.203417704586008e-06, -2.602272683184804e-06, -3.316897442558054e-06, -4.725765655707562e-06, -7.901528827929305e-06, -1.648938898797856e-05, -4.582033845555729e-05, -1.758399138611439e-04, -8.997289478310790e-04, -2.602039467023025e-03, -5.792606556334042e-03, -1.039265455154526e-02, -5.257459784417254e-02, -3.147591266084538e-01, -1.421944845590737e+00, -1.751143716392677e+00, -8.872932291209068e-02, 1.345004250132448e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
