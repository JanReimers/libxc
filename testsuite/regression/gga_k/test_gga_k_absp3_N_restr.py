
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_absp3_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.240392071991869e+01, -2.058004840463383e+01, -1.809160482624504e+01, -1.477385460913294e+01, -1.049430173309650e+01, -5.229821940128315e+00, 8.175722651580865e-01, 7.087939986777214e+00, 1.251719564208203e+01, 1.495466628001786e+01, 8.934116641733047e+00, -1.269974575713959e-01, -5.075984270450951e-01, 6.439333213687051e-02, 4.995400547118353e-01, 6.763103729920089e-01, 6.895679476547304e-01, 6.448353146942764e-01, 6.027222367706817e-01, 5.742313907135271e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_absp3_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.023909889254327e+02, -9.922406751211795e+01, -9.488950623776823e+01, -8.908411718040098e+01, -8.154646848889797e+01, -7.218292649570827e+01, -6.125410068128893e+01, -4.954380420612176e+01, -3.824282611675132e+01, -2.777198503358074e+01, -1.432204567031828e+01, -2.726893753017162e+00, -1.664295804610615e+00, -1.467887247405986e+00, -1.147474505092963e+00, -8.780641174571434e-01, -7.283749622610299e-01, -6.488095917029936e-01, -6.028925871637347e-01, -5.742334733143063e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_absp3_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331100e-04, 7.420521594677617e-04, 8.102765668477124e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909954e-03, 3.517511392914922e-03, 7.457495511130769e-03, 2.120538998491843e-02, 7.780531075428020e-02, 2.018300930260325e-01, 3.040073148394249e-01, 5.852295408902188e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864945e+03, 4.376504016110855e+05, 3.237673133752217e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
