
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_407_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.917232418412548e+00, -1.346420214686409e+00, -4.726205804916488e-01, -1.788226466368415e-01, -9.014784433818650e-02, -2.294206076918825e-03, -1.377259679726885e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_407_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.562180656731920e+00, -2.564506551712082e+00, -1.744747580342248e+00, -1.746249938012240e+00, -3.606516717983651e-01, -3.611717832084576e-01, -2.461041255651328e-01, 1.518046371334919e+00, -6.618800150630130e-02, 9.705818390828109e-01, -6.265158565091741e-03, -4.289449257244592e-03, -7.742865745989416e-04, 1.461232514206218e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_407_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_407", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.803856848738080e-05, 0.000000000000000e+00, 3.826580568426882e-05, -1.815065965277063e-04, 0.000000000000000e+00, -1.799867025714989e-04, -1.277607016125342e-01, 0.000000000000000e+00, -1.275588395527149e-01, 4.326336699379893e+00, 0.000000000000000e+00, 4.270225500604970e+02, -1.140413567261912e+02, 0.000000000000000e+00, 5.091167797234951e+04, 2.236984597162696e+00, 0.000000000000000e+00, 2.749790663162368e+00, -5.053886378369862e+00, 0.000000000000000e+00, 1.149556413695598e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
