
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.079315702000363e-01, -2.978255015714988e-01, -2.834053659609672e-01, -2.628888242010880e-01, -2.338080258755819e-01, -1.928779973556813e-01, -1.367593177535282e-01, -6.854652142806858e-02, -1.827449297642648e-02, -1.608847305715737e-02, -1.875561223798543e-02, -5.813322373207388e-02, -5.350388104529911e-02, -3.725918372321254e-02, -1.872177221404098e-02, -1.073529343819278e-02, -2.604310167577026e-02, -2.278418202240337e-02, -7.053173857695775e-03, -9.605168726282620e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.959897597042849e-01, -4.970242776118136e-01, -4.983896655714128e-01, -4.999716380981599e-01, -5.007939861640092e-01, -4.959337690983591e-01, -4.650551460849898e-01, -3.491581819051563e-01, -1.161815814634458e-01, -3.495776689765229e-02, -5.897092415914257e-02, -5.476927970993855e-02, -1.045852495848014e-01, -1.188854255067275e-01, -4.005312618531174e-02, -2.913362531706677e-02, -5.350824878077294e-03, -2.519132983816225e-02, -9.015700533170556e-03, -1.263412084788194e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.534031426732923e-06, -4.542472212670658e-06, -4.530121876538899e-06, -4.456208676936992e-06, -4.218297067295980e-06, -3.564924436553816e-06, -1.916966540954365e-06, 1.784085164895614e-06, 8.229190215542621e-06, 2.071969421674073e-05, 1.805188536566068e-04, 4.696299710539743e-03, 8.600989692057703e-03, 1.449549690522355e-02, 4.246163276757043e-02, 2.259656012405455e-01, 5.748591756865901e-01, 2.847873769475947e-01, 3.605393076492291e-02, 8.999511689998142e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.365539630985961e-02, 1.339619245607453e-02, 1.303031566739700e-02, 1.252069553657504e-02, 1.182145430479940e-02, 1.085105033533094e-02, 9.316957582277222e-03, 6.203749216851333e-03, 8.633302751724991e-04, -8.461196510747979e-04, -8.508649374016887e-04, -5.683292381674097e-03, 9.135258783166771e-03, 2.343350904841787e-02, -1.501814087595740e-02, -1.630494336785722e-02, -2.620693741379087e-02, -2.801165091570317e-03, -4.467382255248813e-05, -8.478173044879334e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
