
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.240392071991869e+01, -2.058004840463383e+01, -1.809160482624504e+01, -1.477385460913295e+01, -1.049430173309648e+01, -5.229821940128310e+00, 8.175722651580963e-01, 7.087939986777217e+00, 1.251719564208203e+01, 1.495466628001786e+01, 8.934116641733050e+00, -1.269974575713963e-01, -5.075984270450949e-01, 6.439333213687073e-02, 4.995400547118352e-01, 6.763103729920090e-01, 6.895679476547308e-01, 6.448353146942765e-01, 6.027222367706818e-01, 5.742313907135272e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.023909889254327e+02, -9.922406751211797e+01, -9.488950623776825e+01, -8.908411718040101e+01, -8.154646848889794e+01, -7.218292649570824e+01, -6.125410068128895e+01, -4.954380420612176e+01, -3.824282611675133e+01, -2.777198503358076e+01, -1.432204567031826e+01, -2.726893753017162e+00, -1.664295804610615e+00, -1.467887247405985e+00, -1.147474505092963e+00, -8.780641174571435e-01, -7.283749622610290e-01, -6.488095917029930e-01, -6.028925871637320e-01, -5.742334733143057e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331101e-04, 7.420521594677620e-04, 8.102765668477128e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909956e-03, 3.517511392914923e-03, 7.457495511130772e-03, 2.120538998491844e-02, 7.780531075428018e-02, 2.018300930260325e-01, 3.040073148394252e-01, 5.852295408902191e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864946e+03, 4.376504016110850e+05, 3.237673133752216e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
