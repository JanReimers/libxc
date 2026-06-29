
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.537443820159549e+00, -4.450987768698670e+00, -4.329889481340491e+00, -4.162237860851041e+00, -3.934000724414736e+00, -3.630677150017249e+00, -3.241217638193771e+00, -2.765281091051306e+00, -2.226167609769409e+00, -1.644254553663132e+00, -1.013399795511432e+00, -6.854087084614147e-01, -6.121070970285009e-01, -5.158765930787801e-01, -3.654840164682365e-01, -2.125946502537863e-01, -8.009935267632556e-02, -1.723455511690023e-02, -3.284163916720358e-03, -3.617975456580532e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.758251208364908e+00, -5.639277686614183e+00, -5.472561566404099e+00, -5.241637951238046e+00, -4.927127805235107e+00, -4.509295345880833e+00, -3.975052832092030e+00, -3.337346289619250e+00, -2.697125186698881e+00, -1.238979623926812e+00, -1.138467893403849e+00, -8.976994162677605e-01, -8.372112568173363e-01, -6.775189277398561e-01, -3.823487745107113e-01, -2.601985859917883e-01, -1.216684406883424e-01, -2.625661877338008e-02, -4.409479579391885e-03, -4.824419102332920e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.874451165374601e-06, -3.103393357557877e-06, -3.461971953559305e-06, -4.043528276497791e-06, -5.031649377401277e-06, -6.807215336226865e-06, -1.012094950865690e-05, -1.501178489120423e-05, 6.689752058551456e-06, -9.141972902554074e-04, -7.780299799008294e-04, -1.505629566764407e-03, -3.852141028327784e-03, -4.479258204178505e-02, -2.936593903280158e-01, -2.810710789171346e-01, -2.664414193082312e+00, 4.396166293487679e+00, 7.328248884804684e+00, 9.441242285957145e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.246714861193298e-05, -9.183917050720873e-05, -1.073738169987412e-04, -1.348437998671849e-04, -1.883003010312997e-04, -3.083373451009064e-04, -6.425570749808443e-04, -1.911745918937672e-03, -8.065625859480287e-03, 3.466886895464877e-02, 2.628280614276837e-03, 1.293031343836545e-03, 1.770101562499990e-02, 7.047402457649884e-02, 1.322140306776885e-01, 2.149413937593022e-02, 4.192550086104912e-02, 1.158793781671419e-03, 3.538442861744868e-06, 5.436844191478322e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
