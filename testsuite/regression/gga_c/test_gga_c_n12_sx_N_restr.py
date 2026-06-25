
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_n12_sx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.542149990302941e-01, -1.516431309278415e-01, -1.478803560886603e-01, -1.423473040169327e-01, -1.341738237556641e-01, -1.220873960430588e-01, -1.043704120964944e-01, -7.907392092512239e-02, -4.427443612207205e-02, 1.205911189632567e-03, 2.195019065408391e-02, -7.124172804608569e-02, -9.013172898980076e-02, -5.443498535329645e-02, -1.265921999977776e-02, 3.712584493323116e-02, 2.900231402546589e-02, -1.800596969066150e-03, -1.063370503029785e-03, -8.218868604512562e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_n12_sx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.887876861066924e-01, -2.896203388185654e-01, -2.905556900792829e-01, -2.913104174061416e-01, -2.910742211000005e-01, -2.878997780611945e-01, -2.780083490014656e-01, -2.572332595528541e-01, -2.309620899924973e-01, -2.166219466336035e-01, -1.897324558342334e-01, -1.757796752732000e-01, -1.475568736955946e-01, -1.525622304650862e-01, -1.233022343239531e-01, -6.482135593904755e-02, 8.284001128227836e-02, 6.758071425203953e-03, -1.333416077568157e-03, -1.150936031954555e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_n12_sx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_n12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.308271561694265e-06, 1.434378839697597e-06, 1.632642205939367e-06, 1.955256158009647e-06, 2.504616066657165e-06, 3.497135765341723e-06, 5.440960936922954e-06, 9.804748122727257e-06, 2.303220865973204e-05, 8.774159517623429e-05, 5.705599944682474e-04, 7.702167272751185e-03, 1.717278627019636e-02, 3.384066953052700e-02, 1.026101468709805e-01, 5.780911675479590e-01, -3.267032862726321e+00, -2.086198896715223e+01, -3.558022577299376e+01, -4.438420868227320e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
