
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_th_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_th", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.942434405254373e+01, -1.829902033415634e+01, -1.679595578593194e+01, -1.485143833808979e+01, -1.244758210298829e+01, -9.661786783936083e+00, -6.716683362537876e+00, -3.985591400160156e+00, -1.888489656361566e+00, -6.675238999285327e-01, -2.050701286542133e-01, -1.974681067830762e-01, -6.093064305384275e-01, -5.070410833131083e-01, -1.761697095926482e-01, -3.430670385420876e-02, -3.302597029255999e-03, -1.233291157908028e-04, -1.213474866657548e-06, -1.757897603114461e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_th_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_th", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.429811457223477e+01, -5.115345210048572e+01, -4.695320731514852e+01, -4.151933405334559e+01, -3.480183848582357e+01, -2.701698460686874e+01, -1.878685357877415e+01, -1.115457518286150e+01, -5.293610463213791e+00, -1.880591677927549e+00, -5.886469148842823e-01, -5.856333038603952e-01, -1.797357959137156e+00, -1.455300789973773e+00, -4.992612573023527e-01, -9.669325252021985e-02, -9.280429068402443e-03, -3.458373402542361e-04, -3.397415837674459e-06, -4.916782260726952e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_th_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_th", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.137336063575559e-04, -1.141007386319913e-04, -1.146395122934650e-04, -1.154276287604889e-04, -1.165654206315180e-04, -1.181558182535813e-04, -1.202346522914414e-04, -1.226371327791654e-04, -1.251170690579000e-04, -1.308948375248796e-04, -1.886678658703373e-04, -1.448873906669423e-03, -3.027703448063791e-02, -6.521248772289590e-02, -7.349100571180657e-02, -8.891587261955144e-02, -1.134090927349358e-01, -1.451178043274483e-01, -1.764355203434836e-01, -2.012356240873233e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_th_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_th", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.519137311370834e-01, 8.981702305477429e-01, 8.262801140412088e-01, 7.330427911831229e-01, 6.172964519391702e-01, 4.822412682613601e-01, 3.379642497935225e-01, 2.022540180218241e-01, 9.644609600812483e-02, 3.445613685045789e-02, 1.213672628872157e-02, 2.965550103317358e-02, 4.247153242821609e-01, 5.580429188831766e-01, 2.124250547890878e-01, 4.610578918582484e-02, 5.048507383858158e-03, 2.143097493155547e-04, 2.333724854775829e-06, 3.618882155244608e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
