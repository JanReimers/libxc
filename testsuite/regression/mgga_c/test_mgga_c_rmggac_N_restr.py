
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_rmggac_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650654727323627e-02, -2.645928862532201e-02, -2.638926160527534e-02, -2.628416704646762e-02, -2.612362017508880e-02, -2.587250945092852e-02, -2.546920087139482e-02, -2.481855143652516e-02, -2.395776605862112e-02, -2.452068788858510e-02, -2.846679025492108e-02, -4.759650782340988e-02, -5.345124231138135e-02, -3.762182129214712e-02, -2.457489568871471e-02, -1.528198851290821e-02, -7.647831332015732e-03, -2.390353287900929e-03, -3.274817288943272e-04, -1.396801132450595e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_rmggac_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.919985459063710e-02, -2.926607970228544e-02, -2.937184104379099e-02, -2.954960874277220e-02, -2.987257189578225e-02, -3.053174031763455e-02, -3.211511411464998e-02, -3.668912926160677e-02, -5.068291148159113e-02, -7.121275373910320e-02, -5.746421343167152e-02, -7.988866778524434e-02, -7.738285760934463e-02, -6.982982082547348e-02, -6.052156426107309e-02, -3.856645239668721e-02, -1.784716518907263e-02, -5.425369259869025e-03, -7.516889689005966e-04, -3.063976325843178e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rmggac_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.077430739689689e-08, 3.474164632265916e-08, 4.148415791567478e-08, 5.388484687162633e-08, 7.958244661307854e-08, 1.433882908086731e-07, 3.503113656267528e-07, 1.308018654431203e-06, 7.511250466287652e-06, 4.163439763802477e-05, 9.390951178347779e-05, 2.294916435481543e-03, 8.206760513862588e-03, 2.133098787179596e-02, 6.826877733122037e-02, 2.320095859223971e-01, 1.070962750679219e+00, 9.089171188241874e+00, 1.397542003998088e+02, 3.558582299051453e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rmggac_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rmggac", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.006685488742227e-05, -1.157309600612086e-05, -1.412855719068139e-05, -1.877747848470941e-05, -2.809410500094887e-05, -4.935343988827067e-05, -1.063584733735340e-04, -2.855850173209326e-04, -8.493821726643358e-04, -1.499931838492035e-03, -2.253533363903691e-04, 2.876216944370066e-05, -1.262906530658971e-03, -1.642887081668956e-02, -2.376719979631916e-02, -1.460621058933295e-02, -5.091127295179753e-03, -1.305058868615565e-03, -1.765748479579633e-04, -4.823318003800922e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
