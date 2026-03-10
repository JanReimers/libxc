
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_otpss_d_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.955779700375937e+00, -1.380647603956610e+00, -4.098775230087877e-01, -1.724679672634004e-01, -7.740820477382797e-02, -2.025446091581154e-02, -3.783264591946212e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_otpss_d_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.450392821488229e+00, -2.452504524173403e+00, -1.727147933637121e+00, -1.728654835279766e+00, -3.588349793504445e-01, -3.552549444856413e-01, -2.399534854315344e-01, -1.306119211836803e-01, -7.895713558229314e-02, -7.249284503879271e-03, -2.708640558042903e-02, -2.689060480404914e-02, -5.461692456692834e-04, -3.882765574663402e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.748332871440637e-04, 9.286454312875116e-05, -5.740423157350178e-04, -1.042642703545228e-03, 1.000395154550578e-04, -1.040556834938831e-03, -7.739051566236906e-02, -1.719967093068040e-02, -8.168159196023242e-02, 1.593107081572004e+01, 6.275976443139337e+01, 3.482840844858096e+02, -4.330332019867163e+01, 2.053536889091695e+01, 4.215192482689219e+04, -1.400542803316706e-01, -1.528155636293448e-04, -1.307153989071644e-01, -6.394800886518588e-01, 1.821684798777752e-06, -9.153486454517685e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.393788315660434e-02, 2.400467599964743e-02, 1.287679510305563e-02, 1.292183504598107e-02, -1.716805007867153e-03, -7.209831314113345e-04, -5.976292672240606e-01, -1.082658747851527e+00, -3.738231989276943e-02, -2.457196333023146e-02, 1.941111313529824e-14, -1.677781095513073e-10, -5.400680270348260e-32, 3.854792726957491e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
