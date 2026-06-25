
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revm11_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.079315702000363e-01, -2.978255015714989e-01, -2.834053659609673e-01, -2.628888242010881e-01, -2.338080258755820e-01, -1.928779973556813e-01, -1.367593177535282e-01, -6.854652142806855e-02, -1.827449297642648e-02, -1.608847305715737e-02, -1.875561223798529e-02, -5.813322373207385e-02, -5.350388104529911e-02, -3.725918372321255e-02, -1.872177221404096e-02, -1.073529343819282e-02, -2.604310167577034e-02, -2.278418202240334e-02, -7.053173857695747e-03, -9.605168726282616e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revm11_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.959897597042847e-01, -4.970242776118137e-01, -4.983896655714128e-01, -4.999716380981604e-01, -5.007939861640094e-01, -4.959337690983586e-01, -4.650551460849904e-01, -3.491581819051562e-01, -1.161815814634457e-01, -3.495776689765218e-02, -5.897092415914246e-02, -5.476927970993847e-02, -1.045852495848014e-01, -1.188854255067275e-01, -4.005312618531176e-02, -2.913362531706724e-02, -5.350824878077042e-03, -2.519132983816190e-02, -9.015700533170476e-03, -1.263412084788174e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm11_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.534031426732925e-06, -4.542472212670656e-06, -4.530121876538901e-06, -4.456208676936995e-06, -4.218297067295979e-06, -3.564924436553816e-06, -1.916966540954369e-06, 1.784085164895616e-06, 8.229190215542616e-06, 2.071969421674073e-05, 1.805188536566069e-04, 4.696299710539744e-03, 8.600989692057703e-03, 1.449549690522355e-02, 4.246163276757041e-02, 2.259656012405450e-01, 5.748591756865824e-01, 2.847873769474758e-01, 3.605393075911174e-02, 8.999511689998140e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm11_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.365539630985960e-02, 1.339619245607453e-02, 1.303031566739700e-02, 1.252069553657505e-02, 1.182145430479939e-02, 1.085105033533094e-02, 9.316957582277231e-03, 6.203749216851332e-03, 8.633302751724991e-04, -8.461196510748038e-04, -8.508649374016999e-04, -5.683292381674102e-03, 9.135258783166771e-03, 2.343350904841788e-02, -1.501814087595737e-02, -1.630494336785718e-02, -2.620693741379073e-02, -2.801165091570800e-03, -4.467382255255958e-05, -8.478173044074140e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
