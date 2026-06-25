
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ms1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.722326683435604e+00, -4.628358813900347e+00, -4.496703339879486e+00, -4.314362450197967e+00, -4.065975335333500e+00, -3.735560083501805e+00, -3.310674434040161e+00, -2.789956397300653e+00, -2.192844221122716e+00, -1.548275907484044e+00, -9.619119852325114e-01, -6.045949956719788e-01, -5.599534938340645e-01, -4.822129499397799e-01, -3.371765560132098e-01, -2.001135425506892e-01, -9.749101322381781e-02, -3.275455361359293e-02, -6.826618847445888e-03, -7.550505508777705e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ms1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.196915959647015e+00, -6.069898418952564e+00, -5.891826819081277e+00, -5.644958346368858e+00, -5.308130495419391e+00, -4.858802554256768e+00, -4.277771988078500e+00, -3.555879482755808e+00, -2.688153321757792e+00, -1.598980616912215e+00, -1.055344363678224e+00, -8.082024084593575e-01, -7.698472414283127e-01, -6.237574960142679e-01, -3.693144868461644e-01, -2.174243435831838e-01, -1.151112452850403e-01, -4.306829427630721e-02, -9.096261896181885e-03, -1.006725690587520e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.096364252473864e-06, -1.190763703497161e-06, -1.341322755029207e-06, -1.592922617030981e-06, -2.043499230999194e-06, -2.940001270434039e-06, -5.050864047865838e-06, -1.171503275118197e-05, -4.818050595501294e-05, -4.622960172014795e-04, -1.091684175548890e-03, -6.564001515290492e-03, -1.468245216278861e-02, -6.127373670053388e-02, -2.188361747528195e-01, -3.297078151401845e-01, -1.342591501230059e+00, -1.366465684414927e+00, -1.605444974636949e+00, -1.771243214148852e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms1_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.491964428471768e-05, 7.178494435690611e-05, 8.300105316753143e-05, 1.023893678668546e-04, 1.387577451830793e-04, 2.155398013824924e-04, 4.077694846398112e-04, 1.021112038339275e-03, 3.743370067405067e-03, 1.789635179146876e-02, 5.742768411913797e-03, 7.307371407559202e-03, 2.499571943977308e-02, 8.517697693939316e-02, 9.430590579469464e-02, 8.311906358824332e-03, 3.798828061885166e-03, 1.711414190263758e-06, 1.076551899380302e-11, 2.714349095906474e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
