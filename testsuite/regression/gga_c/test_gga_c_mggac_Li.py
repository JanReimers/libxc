
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_mggac_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.390270611555647e-02, -5.889447313733547e-02, -9.346162544079918e-03, -1.669553603342114e-02, -3.551262488419978e-03, -3.759247183248576e-08, -8.886934157320558e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_mggac_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.168034708859704e-01, -1.166594546937935e-01, -1.069779316219968e-01, -1.068623025479125e-01, -3.895692390654774e-02, -3.897186943717683e-02, -2.272381837923093e-02, -1.126402800705012e-01, -1.307169735208390e-02, 5.570121941387038e-01, -2.431600371627128e-07, -2.443817348449677e-07, -5.621542524558189e-15, -6.651859849071164e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_mggac_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.302116219908767e-05, 6.604232439817532e-05, 3.302116219908767e-05, 1.182391988884574e-04, 2.364783977769147e-04, 1.182391988884574e-04, 7.153413142202885e-03, 1.430682628440577e-02, 7.153413142202885e-03, 1.707655292277013e+00, 3.415310584554025e+00, 1.707655292277013e+00, 2.011198690447693e+01, 4.022397380895385e+01, 2.011198690447693e+01, 8.286647563053618e-04, 1.657329512610723e-03, 8.286647563053618e-04, 7.947416408420666e-06, 1.589483281684133e-05, 7.947416408420666e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
