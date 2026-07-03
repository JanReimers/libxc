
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.583963259259244e+00, -2.536174665286410e+00, -2.469273645736990e+00, -2.376727427959997e+00, -2.250865619695295e+00, -2.084168456646965e+00, -1.870739170715338e+00, -1.610807502780588e+00, -1.313066947780574e+00, -9.937559692829065e-01, -6.842115343295483e-01, -4.747272574377197e-01, -4.238334334141336e-01, -3.573888356396001e-01, -2.701179659380649e-01, -1.834112594729299e-01, -1.079972345978794e-01, -4.195468231424464e-02, -8.772254451229745e-03, -9.701659369936832e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.261068181232755e+00, -3.193305633451720e+00, -3.098270756671491e+00, -2.966607049583478e+00, -2.788149315742042e+00, -2.544257587414758e+00, -2.234339750367908e+00, -1.860306082682537e+00, -1.459109670262310e+00, -1.064549509911958e+00, -7.123987926750028e-01, -5.902045586297343e-01, -5.407769433588812e-01, -4.392213601286946e-01, -3.194922770545821e-01, -1.906063059968881e-01, -1.212069823325471e-01, -5.516913135177210e-02, -1.169490134491019e-02, -1.293552738693371e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.574990616803464e-06, -1.727490176060968e-06, -1.970381318425802e-06, -2.372268770427744e-06, -3.060361203952432e-06, -4.520755106067461e-06, -7.542275942258631e-06, -1.479503463376043e-05, -3.352027998111952e-05, -9.581506737524356e-05, -4.767797765456118e-04, -1.217836533828860e-03, 1.250618993212722e-03, -4.630123184219940e-03, -1.914605125213302e-02, -2.121747719459923e-01, -1.081574098758008e+00, -9.266012284342360e-01, 6.036659648617305e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
