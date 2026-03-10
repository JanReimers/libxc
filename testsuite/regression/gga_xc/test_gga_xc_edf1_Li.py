
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_edf1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_edf1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.881607388452084e+00, -1.343870360255780e+00, -4.397590085985275e-01, -1.631178638462503e-01, -8.240388070206882e-02, -2.484130064056319e-01, -1.045566357748195e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_edf1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_edf1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.409562068465168e+00, -2.411606676267106e+00, -1.651153647010505e+00, -1.652422640962819e+00, -3.722050110565638e-01, -3.724188140278136e-01, -2.134008179530363e-01, -1.470202303105151e-01, -6.211139764861284e-02, -4.805433199118997e-02, -5.438757643960495e-02, -5.501955093614243e-02, -1.426519821607439e-02, -1.247548307159055e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_edf1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_edf1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.412053187030451e-04, 6.980348033383547e-06, -1.407715809180628e-04, -6.862287610020333e-04, 4.873632963476560e-05, -6.844508502639803e-04, -1.379937938632412e-01, 6.393759384675643e-02, -1.378581145445153e-01, -1.979532306440736e+00, 6.255874372616107e+00, -2.624078805213484e+03, -1.045109583953522e+02, 3.302754432769007e+01, -9.477490319855675e+07, -2.286479017808991e+03, 1.294317979282627e-01, -2.289832960498306e+03, -2.813618165517659e+08, 0.000000000000000e+00, -8.381321210883079e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
