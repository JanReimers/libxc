
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_llp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_llp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.465201916510112e+01, 9.098409376693834e+01, 8.596768453783157e+01, 7.925630016777785e+01, 7.055529714873641e+01, 5.976923452915323e+01, 4.722075869912027e+01, 3.386657456951407e+01, 2.130645195413781e+01, 1.131525996431179e+01, 4.938159857512830e+00, 2.211084804860504e+00, 1.632008317410409e+00, 1.101591757895035e+00, 5.523238333053624e-01, 2.040739805072963e-01, 5.591274384815181e-02, 1.101872803406834e-02, 1.462775389951667e-03, 1.120416095719645e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_llp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_llp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.494973391018803e+02, 1.434518182655795e+02, 1.351898323614891e+02, 1.241485757673071e+02, 1.098587649650484e+02, 9.219355029106760e+01, 7.173817602787176e+01, 5.015762668153852e+01, 3.022310950007073e+01, 1.502815805889103e+01, 6.333981536144487e+00, 3.395367653145906e+00, 2.611112419565159e+00, 1.664038274093686e+00, 7.597015003676436e-01, 2.415453781320824e-01, 5.432731523571677e-02, 8.624112790070776e-03, 8.903724007379690e-04, 5.571698182283657e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_llp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_llp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.858557542679216e-05, 9.358904467660835e-05, 1.012537543986340e-04, 1.133164777006869e-04, 1.330400487358027e-04, 1.670667395848875e-04, 2.303055307092119e-04, 3.604054902197395e-04, 6.671635299092717e-04, 1.541462105575442e-03, 5.050658046495567e-03, 2.325235452974203e-02, 4.045814356141600e-02, 6.388295954599270e-02, 1.515515755663177e-01, 5.278629618516092e-01, 2.634330888257915e+00, 2.194891256177715e+01, 4.213570964174974e+02, 2.770200110654184e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
