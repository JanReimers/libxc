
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.079315702000363e-01, -2.978255015714988e-01, -2.834053659609673e-01, -2.628888242010880e-01, -2.338080258755819e-01, -1.928779973556813e-01, -1.367593177535282e-01, -6.854652142806858e-02, -1.827449297642648e-02, -1.608847305715734e-02, -1.875561223798540e-02, -5.813322373207388e-02, -5.350388104529911e-02, -3.725918372321254e-02, -1.872177221404097e-02, -1.073529343819277e-02, -2.604310167577024e-02, -2.278418202240336e-02, -7.053173857695771e-03, -9.605168726282624e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.959897597042846e-01, -4.970242776118133e-01, -4.983896655714133e-01, -4.999716380981600e-01, -5.007939861640095e-01, -4.959337690983590e-01, -4.650551460849898e-01, -3.491581819051564e-01, -1.161815814634458e-01, -3.495776689765246e-02, -5.897092415914277e-02, -5.476927970993850e-02, -1.045852495848014e-01, -1.188854255067275e-01, -4.005312618531170e-02, -2.913362531706731e-02, -5.350824878077070e-03, -2.519132983816241e-02, -9.015700533170514e-03, -1.263412084788176e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.534031426732925e-06, -4.542472212670659e-06, -4.530121876538899e-06, -4.456208676936992e-06, -4.218297067295981e-06, -3.564924436553815e-06, -1.916966540954365e-06, 1.784085164895615e-06, 8.229190215542621e-06, 2.071969421674074e-05, 1.805188536566069e-04, 4.696299710539745e-03, 8.600989692057703e-03, 1.449549690522355e-02, 4.246163276757042e-02, 2.259656012405455e-01, 5.748591756865902e-01, 2.847873769477137e-01, 3.605393077073409e-02, 8.999517348975743e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.365539630985961e-02, 1.339619245607452e-02, 1.303031566739700e-02, 1.252069553657504e-02, 1.182145430479940e-02, 1.085105033533093e-02, 9.316957582277224e-03, 6.203749216851333e-03, 8.633302751724990e-04, -8.461196510747989e-04, -8.508649374016895e-04, -5.683292381674108e-03, 9.135258783166773e-03, 2.343350904841787e-02, -1.501814087595740e-02, -1.630494336785704e-02, -2.620693741379051e-02, -2.801165091570493e-03, -4.467382255245953e-05, -8.478173044342540e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
