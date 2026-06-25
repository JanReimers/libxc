
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mb3lyp_rc04_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mb3lyp_rc04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.537257028040811e+00, -3.471490691512809e+00, -3.379384236418152e+00, -3.251893360975412e+00, -3.078375601971458e+00, -2.847852775786718e+00, -2.551965311023728e+00, -2.190179265506058e+00, -1.776279553680313e+00, -1.339707938110790e+00, -9.099143995324909e-01, -5.956995889855108e-01, -5.134577128220110e-01, -4.324153621980843e-01, -3.174108859971133e-01, -1.988294576863059e-01, -1.105538495441684e-01, -7.322705486803914e-02, -4.396549438092164e-02, -2.942338958717198e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mb3lyp_rc04_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mb3lyp_rc04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.414579451842659e+00, -4.323758206398246e+00, -4.196476598868170e+00, -4.020126725891804e+00, -3.779781059461670e+00, -3.459882878336292e+00, -3.048403832632884e+00, -2.544886796976638e+00, -1.973686908433506e+00, -1.401981980681905e+00, -9.412403356335641e-01, -7.234698041947198e-01, -6.469714715917515e-01, -5.207849001242691e-01, -3.632668344322114e-01, -2.226979618465358e-01, -1.125688114633455e-01, -3.953053067823810e-02, -1.397932880080251e-02, -5.057162429493227e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mb3lyp_rc04_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mb3lyp_rc04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.932669388605006e-06, -3.160918657737279e-06, -3.519419112322406e-06, -4.104276958575013e-06, -5.111273396826151e-06, -6.982269671971077e-06, -1.084903736821494e-05, -2.009976787391289e-05, -4.700717050442340e-05, -1.476682953910482e-04, -6.920534190017270e-04, -4.558084913309866e-03, -9.115020120026907e-03, -1.686463413662664e-02, -5.054728293987272e-02, -2.050062084870616e-01, -1.602649745154707e+00, -1.268135248832185e+02, -1.215203049396449e+04, -7.225559591111583e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
