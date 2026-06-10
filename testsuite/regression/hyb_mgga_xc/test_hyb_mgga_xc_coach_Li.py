
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_coach_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.446317738659259e+00, -9.551599949019964e-01, -1.765004948191752e-01, -4.854959006901389e-02, -6.242054721961409e-03, -4.687387409002612e-03, -1.888315600641330e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_coach_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.361817415877941e-01, -3.282931591814147e-01, -2.461612674494670e-01, -2.198935121010155e-01, -3.490388501737264e-01, 6.514512543416394e-01, -6.038342464979449e-02, 2.505674901834592e-02, -7.894065355225002e-02, -6.503583197302448e-02, -7.899544673436431e-03, 4.216263906732900e-03, 1.445038061689184e-05, -1.145634066183270e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_coach_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.231984263724913e-03, 4.993663783494600e-05, -8.259445132634493e-03, -1.531699479205284e-02, 2.712317110517335e-04, -1.571304615413940e-02, -7.310866566106192e-02, 1.376546836138746e-02, -1.339976211149397e+00, -3.487242959273919e+01, -1.958306412822995e+00, 8.248350892610108e+01, 3.955582720528939e+02, -1.556943044516312e+02, -2.640207964633547e+05, -7.035022841033636e+01, 3.082960976544872e+01, -2.238219122925662e+02, -1.634618767481393e+04, 5.832117428284204e+04, -8.173309620602500e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_coach_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_coach", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.498971057231153e-01, 4.526714981239691e-01, 2.672433334220241e-01, 2.755136527210456e-01, 4.314645074424259e-02, 3.410196040530856e-01, 1.430965377544084e+00, 3.224821252971519e-03, -9.528000996789140e-01, 9.733687880338944e-05, 2.789935059962789e-05, 3.299726474119675e-03, 9.293804035917373e-14, 3.463049887277063e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
