
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_k_lp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_lp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.431844963479534e+01, 9.054646944532847e+01, 8.538972674332395e+01, 7.849457088627369e+01, 6.956327605990877e+01, 5.850759806779116e+01, 4.567718088596774e+01, 3.208761721494720e+01, 1.944311341819893e+01, 9.687171029223727e+00, 4.072130138662248e+00, 2.156935688915808e+00, 1.641490805055062e+00, 1.060743347114421e+00, 4.897008459607280e-01, 1.524829854041648e-01, 2.932986179502663e-02, 3.003709421695827e-03, 1.287487207045956e-04, 1.574003917685788e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_k_lp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_lp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.571974160579923e+02, 1.509107824088808e+02, 1.423162112388733e+02, 1.308242848104562e+02, 1.159387934331813e+02, 9.751266344631863e+01, 7.612863480994625e+01, 5.347936202491201e+01, 3.240518903033156e+01, 1.614528504870621e+01, 6.786883564437082e+00, 3.594892814859680e+00, 2.735818008425104e+00, 1.767905578524035e+00, 8.161680766012134e-01, 2.541383090069414e-01, 4.888310299171104e-02, 5.006182369493045e-03, 2.145812011743261e-04, 2.623339862809647e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
