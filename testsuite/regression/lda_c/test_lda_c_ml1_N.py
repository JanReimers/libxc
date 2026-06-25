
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.374945926124778e-02, -9.362248384359777e-02, -9.343612727374775e-02, -9.316026108186932e-02, -9.274691210652117e-02, -9.211695777580418e-02, -9.113410113358790e-02, -8.955154332184788e-02, -8.690114172490714e-02, -8.228660987386514e-02, -7.407067773028472e-02, -6.240856497145039e-02, -5.865501944595170e-02, -5.439541562132991e-02, -4.490599362091659e-02, -3.056942115529773e-02, -1.497361198374288e-02, -4.370256860938696e-03, -6.327670827725563e-04, -4.009339775060961e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.580487196224670e-02, -9.580594492935110e-02, -9.571361554114870e-02, -9.571590532800209e-02, -9.557904645810580e-02, -9.558400020570268e-02, -9.537839442223753e-02, -9.538932525742991e-02, -9.507431182657966e-02, -9.509913286654922e-02, -9.460226695555106e-02, -9.466102979362097e-02, -9.384235762318639e-02, -9.399021734843700e-02, -9.254771053962080e-02, -9.295444231913999e-02, -9.013095851296657e-02, -9.140341681025356e-02, -8.493277095386348e-02, -8.964932262282393e-02, -7.265372188833817e-02, -9.219864498254192e-02, -5.667812941847704e-02, -1.101532520838967e-01, -5.315807625142364e-02, -1.106456423044665e-01, -4.984644356301016e-02, -1.025387769093649e-01, -4.142496267580933e-02, -9.349527353401933e-02, -2.826141683619397e-02, -7.933374237025825e-02, -1.381893002777464e-02, -5.733621714590992e-02, -4.039218672308258e-03, -3.191547100397458e-02, -5.961368293890382e-04, -1.279383822866464e-02, -3.910302377712465e-05, -3.387655300508900e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
