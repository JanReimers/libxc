
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_tw1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.449280770071296e+01, 9.083254739366792e+01, 8.582717258406628e+01, 7.913164578569238e+01, 7.045332545271683e+01, 5.969933133808114e+01, 4.719488092593996e+01, 3.389647166016353e+01, 2.139048873180962e+01, 1.140514129962865e+01, 4.979265142449955e+00, 2.208855633234331e+00, 1.629260480686885e+00, 1.101298939495490e+00, 5.557050432973237e-01, 2.038125087835829e-01, 4.720738143168206e-02, 5.228830894385228e-03, 2.266242438712374e-04, 2.772062282083674e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_tw1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.491525349060837e+02, 1.430970906231816e+02, 1.348214687599281e+02, 1.237620059590618e+02, 1.094491915839628e+02, 9.175832263459102e+01, 7.128402304253686e+01, 4.972055375263870e+01, 2.991142317583921e+01, 1.501676035261693e+01, 6.416848499679622e+00, 3.377719831269406e+00, 2.607995512694311e+00, 1.652535260713689e+00, 7.535194531349850e-01, 2.593650623631390e-01, 6.908428593615909e-02, 8.555708509510368e-03, 3.773779099717016e-04, 4.620052036835622e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_tw1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.943807750235163e-05, 9.475657757441080e-05, 1.029331768545908e-04, 1.158667288823274e-04, 1.371623161483992e-04, 1.742412269906133e-04, 2.439002098854319e-04, 3.883188533458160e-04, 7.241623654742756e-04, 1.606330019684028e-03, 5.012415832523332e-03, 2.437034514027045e-02, 3.991468866699654e-02, 6.797529990397783e-02, 1.626866474885278e-01, 4.301089574076923e-01, 6.504165101743727e-01, 3.583093812736386e-01, 8.962033494358303e-02, 1.094527562083471e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
