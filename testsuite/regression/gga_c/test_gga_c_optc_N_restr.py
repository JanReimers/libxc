
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_optc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_optc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.582704264366318e-02, -6.496814867660473e-02, -6.373489265887416e-02, -6.196515995228712e-02, -5.942752577268787e-02, -5.579294332658640e-02, -5.060000065064368e-02, -4.323878941290128e-02, -3.313326982465708e-02, -2.118087705515997e-02, -1.558017078936829e-02, -4.222289267810665e-02, -4.879186369342334e-02, -3.617814964028391e-02, -2.087700506906866e-02, -6.203345807076908e-03, -4.353321801582042e-04, -4.555786201489160e-06, -4.359990599301158e-09, -1.361025588292406e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_optc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_optc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.170325142436112e-01, -1.162883442971525e-01, -1.152154657432238e-01, -1.136668456649631e-01, -1.114270953765788e-01, -1.081763104624673e-01, -1.034250852358477e-01, -9.636884414648055e-02, -8.546378494710000e-02, -6.814164254500653e-02, -5.617762794408687e-02, -7.806821031117503e-02, -7.205766620901888e-02, -7.007620900697474e-02, -5.798996056223508e-02, -2.723676776438605e-02, -2.569220136202469e-03, -2.917391123465661e-05, -2.851991089440292e-08, -9.006582338624493e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_optc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_optc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.235373354724306e-07, 5.593015257369104e-07, 6.149816182279290e-07, 7.046928777837442e-07, 8.564834559952347e-07, 1.131810729905277e-06, 1.682764092311145e-06, 2.946688458481029e-06, 6.423304516504693e-06, 1.849340551783651e-05, 1.061447297575675e-04, 2.632387040970208e-03, 6.903631290969413e-03, 1.152600016499291e-02, 3.362424352286406e-02, 1.106183683672272e-01, 1.424550517620726e-01, 5.412992220543864e-02, 6.327318776351654e-03, 1.534751841726701e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
