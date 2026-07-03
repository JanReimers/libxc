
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.722326683435604e+00, -4.628358813900346e+00, -4.496703339879486e+00, -4.314362450197966e+00, -4.065975335333500e+00, -3.735560083501806e+00, -3.310674434040160e+00, -2.789956397300653e+00, -2.192844221122716e+00, -1.548275907484043e+00, -9.619119852325111e-01, -6.045949956719788e-01, -5.599534938340645e-01, -4.822129499397799e-01, -3.371765560132098e-01, -2.001135425506892e-01, -9.749101322381779e-02, -3.275455361359294e-02, -6.826618847445886e-03, -7.550505508777704e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.196915959647015e+00, -6.069898418952563e+00, -5.891826819081277e+00, -5.644958346368858e+00, -5.308130495419389e+00, -4.858802554256767e+00, -4.277771988078499e+00, -3.555879482755807e+00, -2.688153321757792e+00, -1.598980616912215e+00, -1.055344363678223e+00, -8.082024084593574e-01, -7.698472414283126e-01, -6.237574960142678e-01, -3.693144868461644e-01, -2.174243435831838e-01, -1.151112452850403e-01, -4.306829427630721e-02, -9.096261896181883e-03, -1.006725690587520e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.096364252473862e-06, -1.190763703497163e-06, -1.341322755029204e-06, -1.592922617030979e-06, -2.043499230999191e-06, -2.940001270434038e-06, -5.050864047865846e-06, -1.171503275118192e-05, -4.818050595501298e-05, -4.622960172014796e-04, -1.091684175548890e-03, -6.564001515290494e-03, -1.468245216278860e-02, -6.127373670053387e-02, -2.188361747528194e-01, -3.297078151401864e-01, -1.342591501230056e+00, -1.366465684414889e+00, -1.605444974635663e+00, -1.771243214126891e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.491964428471453e-05, 7.178494435690884e-05, 8.300105316752965e-05, 1.023893678668472e-04, 1.387577451830770e-04, 2.155398013824907e-04, 4.077694846398146e-04, 1.021112038339261e-03, 3.743370067405073e-03, 1.789635179146875e-02, 5.742768411913804e-03, 7.307371407559196e-03, 2.499571943977307e-02, 8.517697693939315e-02, 9.430590579469464e-02, 8.311906358824509e-03, 3.798828061885137e-03, 1.711414190263951e-06, 1.076551899376282e-11, 2.714349147726682e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
