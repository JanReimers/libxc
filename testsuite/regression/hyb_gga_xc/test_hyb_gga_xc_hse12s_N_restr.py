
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.583963259259246e+00, -2.536174665286411e+00, -2.469273645736991e+00, -2.376727427960001e+00, -2.250865619695296e+00, -2.084168456646963e+00, -1.870739170715337e+00, -1.610807502780587e+00, -1.313066947780576e+00, -9.937559692829071e-01, -6.842115343295482e-01, -4.747272574377192e-01, -4.238334334141330e-01, -3.573888356395997e-01, -2.701179659380652e-01, -1.834112594729299e-01, -1.079972345978794e-01, -4.195468231424446e-02, -8.772254451330026e-03, -9.701659369936849e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.261068181232767e+00, -3.193305633451731e+00, -3.098270756671502e+00, -2.966607049583496e+00, -2.788149315742045e+00, -2.544257587414759e+00, -2.234339750367908e+00, -1.860306082682530e+00, -1.459109670262327e+00, -1.064549509911962e+00, -7.123987926750031e-01, -5.902045586297319e-01, -5.407769433588774e-01, -4.392213601286925e-01, -3.194922770545843e-01, -1.906063059968880e-01, -1.212069823325471e-01, -5.516913135177224e-02, -1.169490131799027e-02, -1.293552738693374e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.574990616803356e-06, -1.727490176060902e-06, -1.970381318425704e-06, -2.372268770427457e-06, -3.060361203952462e-06, -4.520755106067417e-06, -7.542275942258640e-06, -1.479503463376087e-05, -3.352027998111786e-05, -9.581506737524291e-05, -4.767797765456134e-04, -1.217836533829053e-03, 1.250618993211597e-03, -4.630123184220585e-03, -1.914605125213166e-02, -2.121747719459915e-01, -1.081574098758012e+00, -9.266012284342493e-01, 6.036659647644314e-03, 1.504923909089709e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
