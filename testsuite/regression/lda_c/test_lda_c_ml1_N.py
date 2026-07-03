
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ml1_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ml1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.374945926124824e-02, -9.362248384359616e-02, -9.343612727375029e-02, -9.316026108187087e-02, -9.274691210652190e-02, -9.211695777580317e-02, -9.113410113358938e-02, -8.955154332184853e-02, -8.690114172490694e-02, -8.228660987386520e-02, -7.407067773028461e-02, -6.240856497145045e-02, -5.865501944595167e-02, -5.439541562132988e-02, -4.490599362091659e-02, -3.056942115529776e-02, -1.497361198374287e-02, -4.370256860938695e-03, -6.327670827725569e-04, -4.009339775060973e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ml1_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ml1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.580487196224607e-02, -9.580594492935077e-02, -9.571361554114573e-02, -9.571590532799885e-02, -9.557904645810814e-02, -9.558400020570527e-02, -9.537839442223847e-02, -9.538932525743024e-02, -9.507431182658285e-02, -9.509913286655282e-02, -9.460226695554978e-02, -9.466102979361986e-02, -9.384235762318861e-02, -9.399021734843925e-02, -9.254771053962138e-02, -9.295444231914052e-02, -9.013095851296604e-02, -9.140341681025298e-02, -8.493277095386335e-02, -8.964932262282381e-02, -7.265372188833806e-02, -9.219864498254164e-02, -5.667812941847712e-02, -1.101532520838968e-01, -5.315807625142362e-02, -1.106456423044664e-01, -4.984644356301013e-02, -1.025387769093647e-01, -4.142496267580933e-02, -9.349527353401929e-02, -2.826141683619400e-02, -7.933374237025832e-02, -1.381893002777462e-02, -5.733621714590987e-02, -4.039218672308254e-03, -3.191547100397456e-02, -5.961368293890393e-04, -1.279383822866462e-02, -3.910302377712495e-05, -3.387655300508886e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
