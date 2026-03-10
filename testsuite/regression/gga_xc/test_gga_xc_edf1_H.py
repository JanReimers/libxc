
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_edf1_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_edf1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.409795695200938e-01, -5.841560608704103e-01, -3.577982025491031e-01, -1.684745785638614e-01, -1.112431431709727e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_edf1_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_edf1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.543219919848396e-01, -2.879660222165273e-01, -7.480087923476290e-01, -3.076716543167795e-01, -4.096206082035875e-01, -2.425341121005481e-01, -6.303279549514544e-02, -3.891206180034439e-02, -2.254743294644913e-02, -2.732296755342646e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_edf1_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_edf1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.869024651831574e-03, 3.928816822613601e-02, 2.945484063626384e-02, -1.433692524215534e-02, 6.244940501956699e-02, 4.677626752980435e-02, -1.472924780792950e-01, 5.375747808163538e-01, 4.031691739116190e-01, -1.818968577238905e+01, 2.353238426004573e+01, 1.764925833392812e+01, -1.005054702714366e+05, 2.017173808339469e-17, 1.512878126599881e-17]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
