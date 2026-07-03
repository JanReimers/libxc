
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.651479030555498e-03, -1.679754699475145e-03, -1.721155526770176e-03, -1.782237154316009e-03, -1.873333737283842e-03, -2.011283065008930e-03, -2.224703762267737e-03, -2.564800258560949e-03, -3.128124262322193e-03, -4.096607855181724e-03, -5.668963107020445e-03, -7.129293285830597e-03, -7.841753355053951e-03, -9.079535683375793e-03, -1.148180937299371e-02, -1.523998794379993e-02, -1.855987736215850e-02, -1.145786169242655e-02, -3.356065780223335e-03, -4.555939942526961e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.193197417686310e-03, -1.214287058820458e-03, -1.245191537748373e-03, -1.290840838641365e-03, -1.359036695654949e-03, -1.462556033199947e-03, -1.623258673395686e-03, -1.880576993719325e-03, -2.309608472702447e-03, -3.053896756142486e-03, -4.280352446985027e-03, -5.451785946819414e-03, -6.041669575502490e-03, -7.106531446931571e-03, -9.346880561415014e-03, -1.309283794713401e-02, -1.888341978630963e-02, -1.400495420491805e-02, -4.310145730587512e-03, -5.993006242292543e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
