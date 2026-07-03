
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m05_2x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.481179377257376e+00, -1.460194495534947e+00, -1.432937957479002e+00, -1.397500536873495e+00, -1.348692908836346e+00, -1.273511774152671e+00, -1.160421243065376e+00, -1.062499457047331e+00, -9.785805126516298e-01, -7.523799293256123e-01, -6.330345031588961e-01, -3.456239271170310e-01, -2.437266206638589e-01, -2.077484065150490e-01, -1.582232308523787e-01, -1.387032247637753e-01, -1.262946634190462e-01, -6.540002874898818e-02, -1.448240269903720e-02, -1.606607573720625e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m05_2x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.577947254755929e+00, -1.484531821595803e+00, -1.384223085490965e+00, -1.303303060917704e+00, -1.284435432654184e+00, -1.328755918558442e+00, -1.205254092786964e+00, -6.562860545460587e-01, -9.347123215525089e-01, -4.106517966547120e-01, -3.888081480502453e-01, -1.943570274846026e-01, -1.810112381234855e-01, -1.459497648778514e-01, -1.441244697247004e-01, -9.418124895421770e-02, -5.973579561076739e-02, -7.881345632752190e-02, -1.922082051027196e-02, -2.142014863188954e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m05_2x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.325278613529441e-06, -1.440267181609328e-06, -1.625380190929440e-06, -1.936238848019952e-06, -2.486326034184301e-06, -3.523704303796349e-06, -5.696287521301490e-06, -1.160135168486919e-05, -3.177351303367527e-05, -1.026838131457454e-04, -6.210428887497049e-04, -3.617075175359593e-03, -5.636218920453036e-03, -1.218898800613732e-02, -4.463580210399709e-02, -2.891050072226106e-01, -1.767477106248732e+00, -4.607342451863772e+00, -5.898042119496865e+00, -6.533365293208841e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m05_2x_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m05_2x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.674464660190125e-03, -8.223917924430601e-03, -9.716600000552179e-03, -1.043277536602573e-02, -9.125601374212085e-03, -5.292255961593301e-03, -4.260217471162208e-03, -1.414354629544396e-02, -3.027058154577557e-03, -8.833658298265037e-03, -6.981233829150844e-03, -1.928821945566747e-02, -5.128961472046693e-02, -5.741911843983438e-02, -1.207981797048942e-02, -2.509237313191820e-02, -6.365345955558155e-02, -5.529492093342610e-03, -6.478460206114617e-05, -1.002786360680001e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
