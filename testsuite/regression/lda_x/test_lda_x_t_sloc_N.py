
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_t_sloc_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_t_sloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.427805348089480e+00, -5.342093230129862e+00, -5.221313418215406e+00, -5.052647755228771e+00, -4.820141480846392e+00, -4.505514444621103e+00, -4.090858839965317e+00, -3.564549907638820e+00, -2.932008108603345e+00, -2.235406650622309e+00, -1.606599069180414e+00, -1.303178784952725e+00, -1.178690241425951e+00, -9.910439897707223e-01, -7.375980076514157e-01, -4.754747485416125e-01, -2.567989120056819e-01, -1.092958510084165e-01, -3.294298255402461e-02, -5.994283767882204e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_t_sloc_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_t_sloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.839056382012911e+00, -6.839013094645684e+00, -6.731082927002729e+00, -6.730992010562961e+00, -6.578951018758578e+00, -6.578758784342133e+00, -6.366541375408683e+00, -6.366130916876271e+00, -6.073822701056819e+00, -6.072933580360579e+00, -5.677931347689508e+00, -5.675963741286250e+00, -5.156726512412614e+00, -5.152230221713141e+00, -4.496701135738971e+00, -4.485914815660494e+00, -3.708044645217537e+00, -3.680212563229408e+00, -2.854087177278127e+00, -2.774851657600930e+00, -2.115790577285937e+00, -1.880301422332870e+00, -1.750708559152349e+00, -1.286864281543298e+00, -1.582632390232382e+00, -1.134989301533444e+00, -1.331117778271806e+00, -9.666614916181901e-01, -9.899590102878637e-01, -7.015408730079962e-01, -6.357812484364629e-01, -4.225660341215883e-01, -3.398619953331234e-01, -2.012153121227104e-01, -1.420631950717869e-01, -6.943688885945325e-02, -4.204276728358013e-02, -1.527907949048536e-02, -7.577360595943728e-03, -1.837194831996725e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
