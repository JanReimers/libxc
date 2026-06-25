
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pmgb06_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pmgb06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.651479030555501e-03, -1.679754699475149e-03, -1.721155526770177e-03, -1.782237154316017e-03, -1.873333737283842e-03, -2.011283065008933e-03, -2.224703762267740e-03, -2.564800258560951e-03, -3.128124262322202e-03, -4.096607855181722e-03, -5.668963107020442e-03, -7.129293285830601e-03, -7.841753355053951e-03, -9.079535683375781e-03, -1.148180937299371e-02, -1.523998794379992e-02, -1.855987736215848e-02, -1.145786169242654e-02, -3.356065780223328e-03, -4.555939942526956e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pmgb06_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pmgb06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.193197417686313e-03, -1.214287058820462e-03, -1.245191537748373e-03, -1.290840838641374e-03, -1.359036695654950e-03, -1.462556033199950e-03, -1.623258673395689e-03, -1.880576993719328e-03, -2.309608472702456e-03, -3.053896756142482e-03, -4.280352446985023e-03, -5.451785946819420e-03, -6.041669575502489e-03, -7.106531446931560e-03, -9.346880561415017e-03, -1.309283794713400e-02, -1.888341978630962e-02, -1.400495420491801e-02, -4.310145730587502e-03, -5.993006242292530e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
