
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.260985623653683e+00, -3.197568877136691e+00, -3.108738684105402e+00, -2.985751401329976e+00, -2.818293309765949e+00, -2.595660154647483e+00, -2.309513410761356e+00, -1.958665022916213e+00, -1.554768484555603e+00, -1.123247022493736e+00, -7.012233555379852e-01, -4.287011766449425e-01, -3.562992418014905e-01, -2.767186126039522e-01, -1.649935092233917e-01, -5.582627869479777e-02, -9.462825712407454e-04, -5.142243057609389e-03, -1.401143291379602e-03, -1.710159600044648e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.098963135083305e+00, -4.011720447819193e+00, -3.889481800710482e+00, -3.720178729840281e+00, -3.489567447639524e+00, -3.182915653447217e+00, -2.789134458022542e+00, -2.308796837369663e+00, -1.767335307761365e+00, -1.231715555754861e+00, -7.992003178707008e-01, -5.651907285541107e-01, -4.876249274263747e-01, -3.770593316072048e-01, -2.428379465568582e-01, -1.267031408933808e-01, -4.339362848530641e-02, -6.908827922738556e-03, -1.834012793349711e-03, -2.266329730844939e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.939660392458776e-06, -3.163975809077406e-06, -3.515465644914169e-06, -4.086862054022585e-06, -5.065397117853351e-06, -6.868272527555010e-06, -1.054362091957952e-05, -1.913123973437615e-05, -4.301859955084830e-05, -1.241878646388717e-04, -4.847611994359033e-04, -2.874133770518049e-03, -5.323634785165701e-03, -7.547932478040649e-03, -4.924851914101913e-03, 1.898600109583468e-01, 3.369031018481177e+00, 4.194341328047987e+00, -2.796384005119003e-05, -6.308624262961251e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
