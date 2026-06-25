
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse12s_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.583963259259244e+00, -2.536174665286411e+00, -2.469273645736989e+00, -2.376727427959999e+00, -2.250865619695293e+00, -2.084168456646962e+00, -1.870739170715338e+00, -1.610807502780588e+00, -1.313066947780573e+00, -9.937559692829073e-01, -6.842115343295484e-01, -4.747272574377195e-01, -4.238334334141334e-01, -3.573888356395998e-01, -2.701179659380649e-01, -1.834112594729297e-01, -1.079972345978794e-01, -4.195468231424472e-02, -8.772254451716826e-03, -9.701659369936836e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse12s_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.261068181232755e+00, -3.193305633451721e+00, -3.098270756671484e+00, -2.966607049583480e+00, -2.788149315742042e+00, -2.544257587414756e+00, -2.234339750367907e+00, -1.860306082682544e+00, -1.459109670262309e+00, -1.064549509911962e+00, -7.123987926750034e-01, -5.902045586297345e-01, -5.407769433588812e-01, -4.392213601286944e-01, -3.194922770545825e-01, -1.906063059968880e-01, -1.212069823325470e-01, -5.516913135177270e-02, -1.169490138280940e-02, -1.293552738693372e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse12s_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse12s", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.574990616803485e-06, -1.727490176060971e-06, -1.970381318425833e-06, -2.372268770427688e-06, -3.060361203952430e-06, -4.520755106067418e-06, -7.542275942258679e-06, -1.479503463376007e-05, -3.352027998111960e-05, -9.581506737524273e-05, -4.767797765456090e-04, -1.217836533828845e-03, 1.250618993212825e-03, -4.630123184219931e-03, -1.914605125213257e-02, -2.121747719459920e-01, -1.081574098758017e+00, -9.266012284342301e-01, 6.036659647644314e-03, 1.504921070160566e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
