
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_hl_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_hl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.108298367024687e-01, -1.103742924438904e-01, -1.097199361406300e-01, -1.087806329130307e-01, -1.074336475712102e-01, -1.055048835626541e-01, -1.027490449196966e-01, -9.882465167375915e-02, -9.327329017029475e-02, -8.559360809890067e-02, -7.613186181894314e-02, -6.928408594521165e-02, -6.637186384769737e-02, -6.176178880435185e-02, -5.377392192128989e-02, -4.229427863512926e-02, -2.788185302446941e-02, -1.315649657610255e-02, -3.462932373936609e-03, -4.119140534506376e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_hl_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_hl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.182714787749142e-01, -1.182714787749142e-01, -1.178147437320752e-01, -1.178147437320752e-01, -1.171586344034284e-01, -1.171586344034284e-01, -1.162167243900338e-01, -1.162167243900338e-01, -1.148658066749971e-01, -1.148658066749971e-01, -1.129309879643007e-01, -1.129309879643007e-01, -1.101655515932456e-01, -1.101655515932456e-01, -1.062253079456563e-01, -1.062253079456563e-01, -1.006462764151432e-01, -1.006462764151432e-01, -9.291524782149692e-02, -9.291524782149692e-02, -8.336108733422577e-02, -8.336108733422577e-02, -7.641805010677503e-02, -7.641805010677503e-02, -7.345584871046847e-02, -7.345584871046847e-02, -6.875248184360054e-02, -6.875248184360054e-02, -6.055140745709283e-02, -6.055140745709283e-02, -4.860255969503911e-02, -4.860255969503911e-02, -3.315540560356092e-02, -3.315540560356092e-02, -1.644360446403879e-02, -1.644360446403879e-02, -4.528190802396696e-03, -4.528190802396696e-03, -5.478882169794849e-04, -5.478882169794849e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
