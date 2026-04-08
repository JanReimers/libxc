
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_sg4_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sg4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.532100355660156e-02, -3.707344003420360e-02, -4.185775963548577e-04, -1.391762770589645e-02, -1.850921769404334e-03, -7.347175184499889e-05, -1.681738173367793e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_sg4_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sg4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.162693656718501e-01, -1.161656390275399e-01, -1.007796831960882e-01, -1.007242720934949e-01, -3.165469311423544e-03, -3.071541671647825e-03, -2.589144683711393e-02, -9.041667626888686e-02, 6.947297826675573e-04, 1.255931629226947e+00, -1.303915164921447e-02, 1.365720185368538e-02, -1.978391892536514e-04, -2.903012928114556e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_sg4_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sg4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.012437804178761e-05, 1.002487560835752e-04, 5.012437804178761e-05, 1.623385150083578e-04, 3.246770300167157e-04, 1.623385150083578e-04, 6.595799041382553e-04, 1.319159808276511e-03, 6.595799041382553e-04, 5.001293897372618e+00, 1.000258779474524e+01, 5.001293897372618e+00, -7.623725809609827e+00, -1.524745161921965e+01, -7.623725809609827e+00, -1.209571842934563e+00, -2.419143685869126e+00, -1.209571842934563e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
