
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_absp1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.319026145516687e+01, -1.173486148387949e+01, -9.750163146811307e+00, -7.105978036952438e+00, -3.698893990098369e+00, 4.855929663186832e-01, 5.279625898220380e+00, 1.022247382168496e+01, 1.441652947098671e+01, 1.590097417044904e+01, 9.331909647498476e+00, 8.370649876591717e-02, -3.472465868424439e-01, 1.680138624308622e-01, 5.473773204197987e-01, 6.912059345351220e-01, 6.924330854290258e-01, 6.451287371927269e-01, 6.027348138099347e-01, 5.742315444727951e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_absp1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.703489015084631e+01, -8.448208931086074e+01, -8.098710343871201e+01, -7.630432289343348e+01, -7.022078891723443e+01, -6.265723498496327e+01, -5.381734462618510e+01, -4.431958114794218e+01, -3.507726973524352e+01, -2.619480521619544e+01, -1.365905732737590e+01, -2.375720492454973e+00, -1.397042737606196e+00, -1.295186363582667e+00, -1.067745728913024e+00, -8.532381815519550e-01, -7.235997326372042e-01, -6.483205542055758e-01, -6.028716254316466e-01, -5.742332170488599e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_absp1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331100e-04, 7.420521594677617e-04, 8.102765668477124e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909954e-03, 3.517511392914922e-03, 7.457495511130769e-03, 2.120538998491843e-02, 7.780531075428020e-02, 2.018300930260325e-01, 3.040073148394249e-01, 5.852295408902188e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864945e+03, 4.376504016110855e+05, 3.237673133752217e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
