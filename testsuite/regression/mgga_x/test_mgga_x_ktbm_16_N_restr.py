
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_16_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_16", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.116285408905005e+00, -5.015144445282141e+00, -4.873301686174337e+00, -4.676535929502075e+00, -4.407743348659646e+00, -4.048278726672948e+00, -3.580953593931986e+00, -2.994197812058681e+00, -2.287339494209970e+00, -1.511883789789381e+00, -8.855430231808785e-01, -5.969751950650132e-01, -5.764176739813204e-01, -4.983438557412266e-01, -3.367806146773463e-01, -1.782887168474981e-01, -7.539996097188727e-02, -2.390840573312628e-02, -4.947860041732902e-03, -5.474035384030981e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_16_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_16", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.317083009895844e+00, -6.177870520108015e+00, -5.982916891890958e+00, -5.713181773524918e+00, -5.346575324738808e+00, -4.861498409038740e+00, -4.245931540409839e+00, -3.515677672288362e+00, -2.727074183413094e+00, -1.897923209546449e+00, -1.135280190172283e+00, -7.832733998590485e-01, -8.431737117244067e-01, -6.595274355919081e-01, -4.275379625808073e-01, -2.272346238620943e-01, -9.734672280361772e-02, -3.101777608732796e-02, -6.409669343656199e-03, -7.079782866712286e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_16_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_16", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.153043313909012e-05, -1.246865756556306e-05, -1.394679350372009e-05, -1.636748895999081e-05, -2.055246820836326e-05, -2.834372110915907e-05, -4.430808996052904e-05, -8.065879840300561e-05, -1.675046355254401e-04, -3.391822445800012e-04, -6.315254909581964e-04, -3.561555684396170e-03, -2.389443146776345e-02, -5.974174488473284e-02, -1.599349535990651e-01, -3.629869181940613e-01, -8.534029346049767e-01, -5.526420460625244e+00, -1.365697485652576e+02, -1.234443874650437e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_16_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_16", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.391268372191417e-02, 1.422700845601677e-02, 1.469018457324945e-02, 1.537896990031008e-02, 1.641453301080004e-02, 1.798605592034777e-02, 2.035202906798071e-02, 2.358137329963764e-02, 2.572553432182651e-02, 1.898362453324441e-02, 6.025492191457358e-03, 2.760919481877540e-03, 5.533071220122390e-02, 9.110272440926939e-02, 9.197349113939626e-02, 3.910888308160347e-02, 7.247187693901892e-03, 1.388403183144094e-03, 3.019931572507100e-04, 3.746627552647090e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
