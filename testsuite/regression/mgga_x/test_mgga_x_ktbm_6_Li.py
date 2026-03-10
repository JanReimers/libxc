
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_6_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_6", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.995905370152716e+00, -1.404546687663673e+00, -3.450689479144167e-01, -1.790308158936079e-01, -7.499983070300542e-02, -1.295676656348443e-02, -2.375307006875505e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_6_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_6", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.496448438622794e+00, -2.498885339580136e+00, -1.664564368894463e+00, -1.666037469428360e+00, -4.114693123229837e-01, -4.120995332324945e-01, -2.303277094323744e-01, -1.592363593594351e-02, -8.542158724962283e-02, -5.050397507551374e-04, -1.680713510390760e-02, -1.662296820700913e-02, -3.385255840791505e-04, -2.398161866327676e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_6_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_6", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.276262543147306e-04, 0.000000000000000e+00, -5.258088647507718e-04, -2.115303289627374e-03, 0.000000000000000e+00, -2.109216444236088e-03, -7.031570284453707e-02, 0.000000000000000e+00, -7.328772585401268e-02, -8.027045451939557e+00, 0.000000000000000e+00, -2.754183785007728e+01, -8.968260034922540e+01, 0.000000000000000e+00, -6.904147476150669e+04, -2.124705499564681e-01, 0.000000000000000e+00, -2.462435555347088e+01, -4.190569524962903e-01, 0.000000000000000e+00, -3.125620827073813e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_6_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_6", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.052450382257969e-02, 2.050898948084699e-02, 2.839365162179708e-02, 2.838807930481145e-02, 1.768615593380812e-02, 1.906574638892248e-02, 2.288185349694454e-01, 3.519138575820244e-04, 2.210951614335384e-01, 2.812997326985880e-05, 6.426860875641088e-08, 3.579495122996802e-04, 4.028864923600648e-16, 1.363495767820555e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
