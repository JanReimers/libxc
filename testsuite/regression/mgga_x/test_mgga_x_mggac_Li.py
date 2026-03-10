
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mggac_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.038312134688699e+00, -1.415145164630983e+00, -3.373070552922985e-01, -1.841893665828348e-01, -7.304752499715957e-02, -1.200772215948481e-02, -1.999502583511447e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mggac_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.710322637373699e+00, -2.712820461167335e+00, -1.877110637584934e+00, -1.887669587692605e+00, -1.661602156059728e-01, -4.529004471021008e-01, -2.452379677799075e-01, -1.702440202814848e-02, -9.447781100395083e-02, 3.318515358245118e+01, -1.428664383489930e-02, -1.777211126097943e-02, -2.878074302689367e-04, 2.502692401139422e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mggac_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.835222673925526e-05, 0.000000000000000e+00, -2.804291936746128e-05, -1.258480577941773e-04, 0.000000000000000e+00, 0.000000000000000e+00, -3.808786493859627e-01, 0.000000000000000e+00, 0.000000000000000e+00, -6.005608409561242e-01, 0.000000000000000e+00, 0.000000000000000e+00, -1.703265836133781e+01, 0.000000000000000e+00, -6.730156283022871e+10, -4.068681398817682e-12, 0.000000000000000e+00, 0.000000000000000e+00, -2.777414213818247e-24, 0.000000000000000e+00, -4.839054093062564e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mggac_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.471166793223802e-03, 1.459054008193220e-03, 2.185491278919761e-03, 2.101601670246547e-13, 9.170270904690249e-02, 8.759385714450344e-13, 2.305387138628151e-02, 2.330323742782674e-11, 4.073319581179562e-02, 2.742104014866499e+01, 6.042469223687462e-17, 2.232278728590313e-11, 3.372000918007904e-34, 2.110950079039870e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
