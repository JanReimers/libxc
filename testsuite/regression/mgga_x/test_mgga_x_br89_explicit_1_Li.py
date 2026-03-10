
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_br89_explicit_1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.382820101341554e+00, -1.207208207798621e+00, -4.831878671393648e-01, -1.469658346993374e-01, -8.663521678566091e-02, -1.709566510076637e-01, -4.054693415649335e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_br89_explicit_1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.870071603816722e+00, -1.871844409525222e+00, -1.735703912676059e+00, -1.737311602927852e+00, -4.074251154139091e-01, -4.073045826266705e-01, -2.236308453775430e-01, -6.431252498914868e-02, -8.184206227219788e-02, -1.224122206783734e-02, -6.402030496755332e-02, -6.357104123727786e-02, -9.170919847938060e-03, -6.568017869295416e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.727402101350374e-07, 0.000000000000000e+00, -7.727216460208748e-07, -1.235395499185510e-03, 0.000000000000000e+00, -1.232052749165678e-03, -9.978002476704019e-02, 0.000000000000000e+00, -9.975297625019057e-02, -2.576313885587899e+00, 0.000000000000000e+00, -1.056917538454941e+03, -7.978128406606457e+01, 0.000000000000000e+00, -3.891160144362611e+07, -9.251822794315273e+02, 0.000000000000000e+00, -9.360131093815054e+02, -1.158576410196464e+08, 0.000000000000000e+00, -3.469082344291608e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_1_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.002416624445808e-05, -1.005104532868840e-05, -5.363503690105370e-03, -5.362660941506676e-03, -6.005914609978821e-03, -5.996629414978149e-03, -2.472439298343039e-02, -3.374658281257541e-03, -4.769875901104300e-02, -3.963491115823231e-03, -3.435010574141750e-03, -3.399946632728156e-03, -3.516744409427305e-03, -3.783311525374734e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_br89_explicit_1_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_br89_explicit_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.009666497783231e-05, 4.020418131475361e-05, 2.145401476042148e-02, 2.145064376602670e-02, 2.402365843991528e-02, 2.398651765991260e-02, 9.889757193372156e-02, 1.349863312503016e-02, 1.907950360441715e-01, 1.585396446329292e-02, 1.374004229656700e-02, 1.359978653091261e-02, 1.406697763770922e-02, 1.513324610149894e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
