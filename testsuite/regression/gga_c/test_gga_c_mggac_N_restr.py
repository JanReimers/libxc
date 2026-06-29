
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_mggac_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_mggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.276814403175328e-02, -8.179112159673660e-02, -8.038671714302106e-02, -7.836834058711606e-02, -7.546824691054867e-02, -7.130339250357537e-02, -6.533334261625595e-02, -5.684116070284690e-02, -4.514449467498676e-02, -3.119360609890191e-02, -2.497113379381304e-02, -5.387049088063154e-02, -5.829306536617113e-02, -4.671340657258609e-02, -3.104800838974818e-02, -1.290776673728205e-02, -1.474772008046518e-03, -1.983317147859036e-05, -2.054807014036791e-08, -6.601795932842380e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_mggac_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_mggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.414254434550133e-01, -1.407060645011399e-01, -1.396639430095425e-01, -1.381492358663918e-01, -1.359362679724093e-01, -1.326763876683347e-01, -1.278076787208179e-01, -1.203627104591971e-01, -1.085723418926157e-01, -9.023728861156061e-02, -7.799731997720948e-02, -8.711637493568894e-02, -7.837257392699362e-02, -7.756734859464795e-02, -6.909896045129907e-02, -4.477176399581424e-02, -7.965639466339606e-03, -1.253506788750596e-04, -1.341915834552985e-07, -4.367213114961458e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_mggac_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_mggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.014090548165797e-07, 6.441612000490060e-07, 7.108698798363951e-07, 8.186841647733012e-07, 1.001872099524151e-06, 1.335967488523256e-06, 2.008962395535527e-06, 3.564521326414850e-06, 7.895543616819248e-06, 2.361484937719329e-05, 1.404022097218832e-04, 2.311047458127295e-03, 5.167807595103734e-03, 9.873733773521633e-03, 3.361880823092746e-02, 1.667843462692877e-01, 4.348921750966175e-01, 2.327055149137288e-01, 2.979964803703405e-02, 7.444391407998406e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
