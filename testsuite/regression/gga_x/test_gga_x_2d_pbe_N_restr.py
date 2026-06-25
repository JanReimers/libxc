
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_2d_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.444852006428519e+01, -1.402505984783543e+01, -1.343942709181692e+01, -1.264338433882749e+01, -1.158789340266218e+01, -1.023751065277973e+01, -8.596184946305758e+00, -6.741782603554531e+00, -4.846362343227481e+00, -3.119326671041116e+00, -1.736857491209770e+00, -9.420028170789998e-01, -7.307389507464793e-01, -5.831222613481838e-01, -3.680339525048980e-01, -1.644903601989839e-01, -4.860063961909024e-02, -8.813540403519202e-03, -8.303127341331823e-04, -3.052735153180365e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_2d_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.105795713163149e+01, -2.040738381241097e+01, -1.950647115428681e+01, -1.827945126534274e+01, -1.664768242360124e+01, -1.455081225740081e+01, -1.198694081917703e+01, -9.077218806226828e+00, -6.157414644892155e+00, -3.795647456554615e+00, -2.169084445228232e+00, -1.184111664138232e+00, -9.729314921133722e-01, -7.111665842040424e-01, -4.772512045493075e-01, -2.378771595405546e-01, -7.264191650022943e-02, -1.321861782023200e-02, -1.245467583254917e-03, -4.579102721851466e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_2d_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.863939864198402e-06, -6.402642239429241e-06, -7.261437846461439e-06, -8.691992583046177e-06, -1.122661725405923e-05, -1.611634089776009e-05, -2.667585583803851e-05, -5.276547826112124e-05, -1.247305112256933e-04, -3.159669859614169e-04, -1.032712189164658e-03, -1.632627638240188e-02, -4.067702524422235e-02, -5.400050290794568e-02, -6.264965256932827e-02, -4.216414994690546e-02, -1.560918182435492e-02, -3.390658064656142e-03, -3.673658898238995e-04, -1.488329612629144e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
