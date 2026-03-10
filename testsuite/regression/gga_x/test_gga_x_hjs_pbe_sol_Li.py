
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_hjs_pbe_sol_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe_sol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.707734201957082e+00, -1.189223367586742e+00, -3.214798575516388e-01, -1.047901905109490e-01, -2.588263043172698e-02, -3.382975786530183e-04, -1.636588659330990e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_hjs_pbe_sol_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe_sol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.210104060223008e+00, -2.212222019353661e+00, -1.490111069834366e+00, -1.491486308638431e+00, -3.003128303724101e-01, -3.003388039283363e-01, -1.516889881915956e-01, -6.347523112499309e-04, -3.110517932696936e-02, -1.322334348269338e-08, -7.698296188094838e-04, -7.486573852206826e-04, -3.940525674619971e-09, -1.415774469938983e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_hjs_pbe_sol_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe_sol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.478397088529814e-04, 0.000000000000000e+00, -1.473206128258398e-04, -6.070885858742766e-04, 0.000000000000000e+00, -6.050937265116718e-04, -7.196314271816485e-02, 0.000000000000000e+00, -7.186100103108085e-02, -1.534449161579154e+00, 0.000000000000000e+00, -1.388767443364111e-02, -2.905583515518398e+01, 0.000000000000000e+00, -2.002332119535138e-09, -1.750089719818492e-02, 0.000000000000000e+00, -1.585117384593267e-02, -2.717385129982170e-10, 0.000000000000000e+00, -9.666890080491621e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
