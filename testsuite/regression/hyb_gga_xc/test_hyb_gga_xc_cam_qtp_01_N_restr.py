
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cam_qtp_01_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.260985623653683e+00, -3.197568877136691e+00, -3.108738684105403e+00, -2.985751401329976e+00, -2.818293309765949e+00, -2.595660154647484e+00, -2.309513410761356e+00, -1.958665022916213e+00, -1.554768484555603e+00, -1.123247022493736e+00, -7.012233555379854e-01, -4.287011766449426e-01, -3.562992418014906e-01, -2.767186126039523e-01, -1.649935092233918e-01, -5.582627869479778e-02, -9.462825712406794e-04, -5.142243057609392e-03, -1.401143291379602e-03, -1.710159600044649e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cam_qtp_01_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.098963135083305e+00, -4.011720447819193e+00, -3.889481800710483e+00, -3.720178729840282e+00, -3.489567447639524e+00, -3.182915653447217e+00, -2.789134458022543e+00, -2.308796837369662e+00, -1.767335307761366e+00, -1.231715555754862e+00, -7.992003178707008e-01, -5.651907285541108e-01, -4.876249274263749e-01, -3.770593316072048e-01, -2.428379465568583e-01, -1.267031408933808e-01, -4.339362848530649e-02, -6.908827922738561e-03, -1.834012793349710e-03, -2.266329730844940e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cam_qtp_01_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_01", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.939660392458777e-06, -3.163975809077405e-06, -3.515465644914170e-06, -4.086862054022586e-06, -5.065397117853348e-06, -6.868272527555010e-06, -1.054362091957952e-05, -1.913123973437615e-05, -4.301859955084831e-05, -1.241878646388718e-04, -4.847611994359032e-04, -2.874133770518050e-03, -5.323634785165702e-03, -7.547932478040654e-03, -4.924851914101896e-03, 1.898600109583468e-01, 3.369031018481181e+00, 4.194341328047987e+00, -2.796384005098521e-05, -6.308624255873510e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
