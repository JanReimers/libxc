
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.864883716632893e-02, -5.835597801307581e-02, -5.792542060579057e-02, -5.728649931399180e-02, -5.632595786323554e-02, -5.485609164687242e-02, -5.255528791100548e-02, -4.886578170903787e-02, -4.290796293054381e-02, -3.416561144213821e-02, -2.815698118808909e-02, -3.995926358472487e-02, -4.110699122145739e-02, -3.391932663464747e-02, -2.337762830323921e-02, -1.086033402203533e-02, -1.977085819511670e-03, -5.480979654721201e-05, -1.116105312596446e-07, -9.589276280224247e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.425511526353443e-02, -7.430420165014318e-02, -7.437272467197176e-02, -7.446629688199852e-02, -7.458828501984061e-02, -7.472975768818900e-02, -7.483430654223949e-02, -7.467372892527184e-02, -7.342674079774339e-02, -6.882816167653565e-02, -6.157740101102047e-02, -5.724278719147265e-02, -5.329173701560060e-02, -5.114769482765644e-02, -4.365967404918638e-02, -2.778157221875120e-02, -7.592753931359849e-03, -2.894866991214089e-04, -6.783408078451673e-07, -6.299498374458474e-11]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.530633971079937e-07, 1.667531559883004e-07, 1.885423031134664e-07, 2.247711085208186e-07, 2.888645345271785e-07, 4.126265385623204e-07, 6.826332632046816e-07, 1.378612334253787e-06, 3.614160936563245e-06, 1.317833601794954e-05, 8.320254548325169e-05, 1.031704403206056e-03, 2.634334517410343e-03, 4.651912296612624e-03, 1.545694723472812e-02, 7.890209848107450e-02, 3.500819970191949e-01, 5.013249389384359e-01, 1.491386013300185e-01, 1.111844439320436e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
