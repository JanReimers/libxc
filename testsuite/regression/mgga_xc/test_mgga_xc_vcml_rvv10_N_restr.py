
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_vcml_rvv10_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_vcml_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.537443820159550e+00, -4.450987768698671e+00, -4.329889481340492e+00, -4.162237860851042e+00, -3.934000724414735e+00, -3.630677150017249e+00, -3.241217638193771e+00, -2.765281091051307e+00, -2.226167609769409e+00, -1.644254553663132e+00, -1.013399795511432e+00, -6.854087084614144e-01, -6.121070970285010e-01, -5.158765930787801e-01, -3.654840164682365e-01, -2.125946502537863e-01, -8.009935267632559e-02, -1.723455511690024e-02, -3.284163916720359e-03, -3.617975456580535e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_vcml_rvv10_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_vcml_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.758251208364909e+00, -5.639277686614186e+00, -5.472561566404100e+00, -5.241637951238046e+00, -4.927127805235106e+00, -4.509295345880833e+00, -3.975052832092029e+00, -3.337346289619251e+00, -2.697125186698881e+00, -1.238979623926810e+00, -1.138467893403849e+00, -8.976994162677604e-01, -8.372112568173364e-01, -6.775189277398562e-01, -3.823487745107113e-01, -2.601985859917885e-01, -1.216684406883425e-01, -2.625661877338018e-02, -4.409479579391908e-03, -4.824419102332862e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_vcml_rvv10_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_vcml_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.874451165374602e-06, -3.103393357557882e-06, -3.461971953559302e-06, -4.043528276497791e-06, -5.031649377401278e-06, -6.807215336226864e-06, -1.012094950865689e-05, -1.501178489120413e-05, 6.689752058551352e-06, -9.141972902554085e-04, -7.780299799008293e-04, -1.505629566764411e-03, -3.852141028327791e-03, -4.479258204178505e-02, -2.936593903280156e-01, -2.810710789171288e-01, -2.664414193082322e+00, 4.396166293488150e+00, 7.328248884811180e+00, 9.441242284034567e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_vcml_rvv10_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_vcml_rvv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.246714861193630e-05, -9.183917050720464e-05, -1.073738169987425e-04, -1.348437998671894e-04, -1.883003010312947e-04, -3.083373451009181e-04, -6.425570749808479e-04, -1.911745918937702e-03, -8.065625859480280e-03, 3.466886895464878e-02, 2.628280614276834e-03, 1.293031343836544e-03, 1.770101562499989e-02, 7.047402457649876e-02, 1.322140306776884e-01, 2.149413937592968e-02, 4.192550086104929e-02, 1.158793781671332e-03, 3.538442861736424e-06, 5.436844255630904e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
