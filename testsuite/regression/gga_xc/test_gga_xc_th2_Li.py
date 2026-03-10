
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_th2_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.933357282723467e+00, -1.335843031250463e+00, -4.779388274108833e-01, -1.516460072609787e-01, -6.751554778006401e-02, -1.877624121741872e-01, -9.909575133058483e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_th2_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.661579319572790e+00, -2.664774250011748e+00, -1.717622326925891e+00, -1.719543345572024e+00, -2.765687934930912e-01, -2.764089199905102e-01, -1.902254451398531e-01, -8.219811921281447e-02, -7.220425802012334e-02, 7.918585611113950e-02, 1.797603963850840e-01, 1.850928522492955e-01, 8.029147449265585e-02, 1.362860688681251e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_th2_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.878172726642093e-04, -1.548424656946585e-03, 8.866757229140793e-04, 6.851598649435008e-04, -1.999962057807565e-03, 6.825226497840422e-04, -1.281585071681732e-01, -9.960159765289395e-02, -1.281528916789844e-01, -6.140678393976221e+00, -3.742339171458382e+00, -1.140668403402440e+03, -5.776941011800422e+01, -1.030148482166434e+02, -7.194260130422612e+07, -1.578766324634414e+02, -8.101334520887890e+03, -1.622520209160010e+02, 2.528238911427956e+08, -2.056335139663752e+09, 8.533892880376901e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
