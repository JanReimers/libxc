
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.481179377257376e+00, -1.460194495534948e+00, -1.432937957479003e+00, -1.397500536873496e+00, -1.348692908836346e+00, -1.273511774152671e+00, -1.160421243065376e+00, -1.062499457047331e+00, -9.785805126516302e-01, -7.523799293256122e-01, -6.330345031588973e-01, -3.456239271170311e-01, -2.437266206638590e-01, -2.077484065150490e-01, -1.582232308523787e-01, -1.387032247637754e-01, -1.262946634190456e-01, -6.540002874898804e-02, -1.448240269903724e-02, -1.606607573720629e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.577947254755927e+00, -1.484531821595804e+00, -1.384223085490966e+00, -1.303303060917701e+00, -1.284435432654181e+00, -1.328755918558441e+00, -1.205254092786963e+00, -6.562860545460585e-01, -9.347123215525088e-01, -4.106517966547148e-01, -3.888081480502427e-01, -1.943570274846008e-01, -1.810112381234855e-01, -1.459497648778514e-01, -1.441244697247004e-01, -9.418124895421746e-02, -5.973579561078400e-02, -7.881345632752353e-02, -1.922082051027349e-02, -2.142014863188931e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.325278613529441e-06, -1.440267181609330e-06, -1.625380190929441e-06, -1.936238848019952e-06, -2.486326034184301e-06, -3.523704303796350e-06, -5.696287521301492e-06, -1.160135168486920e-05, -3.177351303367527e-05, -1.026838131457453e-04, -6.210428887497061e-04, -3.617075175359593e-03, -5.636218920453039e-03, -1.218898800613732e-02, -4.463580210399710e-02, -2.891050072226108e-01, -1.767477106248727e+00, -4.607342451863924e+00, -5.898042119501266e+00, -6.533365293259792e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.674464660190147e-03, -8.223917924430666e-03, -9.716600000552104e-03, -1.043277536602566e-02, -9.125601374212139e-03, -5.292255961593283e-03, -4.260217471162221e-03, -1.414354629544398e-02, -3.027058154577561e-03, -8.833658298264989e-03, -6.981233829150888e-03, -1.928821945566772e-02, -5.128961472046695e-02, -5.741911843983438e-02, -1.207981797048940e-02, -2.509237313191873e-02, -6.365345955558296e-02, -5.529492093347860e-03, -6.478460205973981e-05, -1.002786362109541e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
