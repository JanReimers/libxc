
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.582704264366324e-02, -6.496814867660473e-02, -6.373489265887423e-02, -6.196515995228717e-02, -5.942752577268789e-02, -5.579294332658642e-02, -5.060000065064371e-02, -4.323878941290129e-02, -3.313326982465712e-02, -2.118087705516001e-02, -1.558017078936834e-02, -4.222289267810669e-02, -4.879186369342337e-02, -3.617814964028391e-02, -2.087700506906867e-02, -6.203345807076921e-03, -4.353321801582051e-04, -4.555786201490690e-06, -4.359990600256557e-09, -1.361025947434376e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.170325142436113e-01, -1.162883442971524e-01, -1.152154657432239e-01, -1.136668456649631e-01, -1.114270953765788e-01, -1.081763104624673e-01, -1.034250852358478e-01, -9.636884414648059e-02, -8.546378494710005e-02, -6.814164254500656e-02, -5.617762794408696e-02, -7.806821031117508e-02, -7.205766620901891e-02, -7.007620900697474e-02, -5.798996056223510e-02, -2.723676776438610e-02, -2.569220136202428e-03, -2.917391123465320e-05, -2.851991089984363e-08, -9.006590766062966e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.235373354724308e-07, 5.593015257369107e-07, 6.149816182279290e-07, 7.046928777837441e-07, 8.564834559952350e-07, 1.131810729905278e-06, 1.682764092311146e-06, 2.946688458481031e-06, 6.423304516504696e-06, 1.849340551783651e-05, 1.061447297575676e-04, 2.632387040970211e-03, 6.903631290969415e-03, 1.152600016499291e-02, 3.362424352286406e-02, 1.106183683672272e-01, 1.424550517620704e-01, 5.412992220540289e-02, 6.327318777508175e-03, 1.534750353550182e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
