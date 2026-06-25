
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_mcweeny_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_mcweeny", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.828347095861466e-02, -9.817949643668378e-02, -9.802675167186742e-02, -9.780032434506383e-02, -9.746034703950091e-02, -9.694059245861059e-02, -9.612579160186108e-02, -9.480408605370762e-02, -9.256570435672427e-02, -8.863016351557471e-02, -8.218713633929708e-02, -7.628847178104749e-02, -7.345496518465582e-02, -6.858528435685932e-02, -5.915252604648717e-02, -4.414878313505582e-02, -2.545150035669389e-02, -9.778331745517984e-03, -2.188218256999676e-03, -2.465801309586235e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_mcweeny_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_mcweeny", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.996634404956277e-02, -9.989343228209409e-02, -9.978619439372390e-02, -9.962694978602479e-02, -9.938722680156166e-02, -9.901930255947496e-02, -9.843902223161914e-02, -9.748865213898170e-02, -9.585350924838532e-02, -9.290041388741109e-02, -8.785064533092198e-02, -8.299330460660016e-02, -8.058040718020346e-02, -7.631289889082436e-02, -6.761251674488601e-02, -5.259409135178798e-02, -3.185121325653641e-02, -1.273014785112611e-02, -2.902218788232283e-03, -3.285778884124936e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
