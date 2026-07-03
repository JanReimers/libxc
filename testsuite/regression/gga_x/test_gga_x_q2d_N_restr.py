
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_q2d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_q2d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.243233070579578e+00, -4.160533880234111e+00, -4.044711635054660e+00, -3.884393646621827e+00, -3.666202811223755e+00, -3.376361821110301e+00, -3.004461279501959e+00, -2.550116225228630e+00, -2.030781596305209e+00, -1.478366777858793e+00, -9.635544639822172e-01, -6.496031226443166e-01, -5.569110536552879e-01, -4.591072642654015e-01, -3.274840821487853e-01, -1.677602361358317e-01, -1.609650260569821e-02, -3.323487299368207e-03, -3.427503634411909e-04, -1.285905401986015e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_q2d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_q2d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.450324735170265e+00, -5.336767317028749e+00, -5.177581182658638e+00, -4.956944795665423e+00, -4.656081304815192e+00, -4.255358889933834e+00, -3.739661898015378e+00, -3.110014033841019e+00, -2.411340596474180e+00, -1.812892115788357e+00, -1.311632026845696e+00, -8.157274274588322e-01, -7.224152591966841e-01, -5.687923830576586e-01, -3.878905369169185e-01, -4.188620428639214e-01, -4.273648506549321e-02, -6.125518006002740e-03, -6.797902670250492e-04, -2.570968635711677e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_q2d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_q2d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.224496909647049e-06, -2.407191793398954e-06, -2.695642763852868e-06, -3.169716763359895e-06, -3.994421950912774e-06, -5.547780968014026e-06, -8.807477906426974e-06, -1.663336561103927e-05, -3.739398163410925e-05, -6.368631003525311e-05, 7.162744476305258e-05, -4.045062933379980e-03, -7.479572274360441e-03, -1.610584071714488e-02, -4.593984396226908e-02, 1.045154961820888e+00, 1.442181456553982e+00, 3.817682372778628e+00, 6.065835469218754e+01, 1.810788205230049e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
