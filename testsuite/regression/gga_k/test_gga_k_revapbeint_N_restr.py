
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_revapbeint_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_revapbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.402990947340128e+01, 9.037832805152567e+01, 8.538571129151592e+01, 7.870908117925701e+01, 7.005901080515764e+01, 5.934769548196671e+01, 4.690832404107103e+01, 3.370896162172163e+01, 2.134584385235827e+01, 1.151447781667197e+01, 5.073815222913664e+00, 2.195643165040607e+00, 1.622708977609179e+00, 1.094642664429605e+00, 5.570349505028226e-01, 2.138125164135116e-01, 5.447346398290322e-02, 6.386127674072582e-03, 2.792813539586217e-04, 3.417674757267053e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_revapbeint_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_revapbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.490872929224249e+02, 1.430113638346362e+02, 1.347060741919947e+02, 1.236036109291895e+02, 1.092285625572331e+02, 9.144834716731938e+01, 7.084916145671373e+01, 4.912491385033363e+01, 2.916017506005877e+01, 1.427524904591194e+01, 6.021548189099804e+00, 3.363826860975113e+00, 2.609202247137669e+00, 1.640508114501859e+00, 7.262449533419238e-01, 2.397498784767412e-01, 7.247763543430301e-02, 1.029419950244873e-02, 4.647299800211982e-04, 5.696008260733195e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_revapbeint_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_revapbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.186009631142001e-05, 8.708385626014794e-05, 9.516828153906875e-05, 1.080813149492702e-04, 1.296520024887330e-04, 1.680265283449125e-04, 2.424868000917341e-04, 4.045499007021672e-04, 8.095620204529806e-04, 1.978048610038282e-03, 6.484993561995364e-03, 2.371814403308461e-02, 3.540977447208013e-02, 6.832206431779995e-02, 1.904748762654453e-01, 6.243903064139145e-01, 1.241321162125515e+00, 7.872111746407161e-01, 2.011900225020572e-01, 2.459722237316813e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
