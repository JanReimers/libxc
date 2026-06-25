
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_op_g96_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_g96", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.864883716632887e-02, -5.835597801307574e-02, -5.792542060579056e-02, -5.728649931399178e-02, -5.632595786323547e-02, -5.485609164687237e-02, -5.255528791100542e-02, -4.886578170903785e-02, -4.290796293054379e-02, -3.416561144213818e-02, -2.815698118808906e-02, -3.995926358472484e-02, -4.110699122145738e-02, -3.391932663464745e-02, -2.337762830323921e-02, -1.086033402203533e-02, -1.977085819511672e-03, -5.480979654721203e-05, -1.116105312596446e-07, -9.589276280224247e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_op_g96_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_g96", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.425511526353433e-02, -7.430420165014309e-02, -7.437272467197173e-02, -7.446629688199852e-02, -7.458828501984054e-02, -7.472975768818893e-02, -7.483430654223941e-02, -7.467372892527183e-02, -7.342674079774336e-02, -6.882816167653560e-02, -6.157740101102038e-02, -5.724278719147261e-02, -5.329173701560058e-02, -5.114769482765641e-02, -4.365967404918639e-02, -2.778157221875119e-02, -7.592753931359861e-03, -2.894866991214091e-04, -6.783408078451671e-07, -6.299498374458477e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_op_g96_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_g96", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.530633971079935e-07, 1.667531559883002e-07, 1.885423031134664e-07, 2.247711085208186e-07, 2.888645345271783e-07, 4.126265385623206e-07, 6.826332632046808e-07, 1.378612334253786e-06, 3.614160936563244e-06, 1.317833601794954e-05, 8.320254548325165e-05, 1.031704403206055e-03, 2.634334517410342e-03, 4.651912296612622e-03, 1.545694723472812e-02, 7.890209848107448e-02, 3.500819970191955e-01, 5.013249389384360e-01, 1.491386013300185e-01, 1.111844439320437e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
