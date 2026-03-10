
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_bkl2_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.111784411996203e-02, -6.753437411181373e-02, -1.699886944750153e-02, -1.729690567919593e-02, -5.660125242622703e-03, -1.213464586079585e-07, -2.878231507297269e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_bkl2_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.140445677735837e-01, -1.138927070602697e-01, -1.056398107680251e-01, -1.055143835834055e-01, -5.636778047082112e-02, -5.639151920191018e-02, -2.202348785475233e-02, -1.179508329885492e-01, -1.584048274362361e-02, 5.153665894293855e-01, -7.842718402188453e-07, -7.882131886609056e-07, -1.818487072350553e-14, -2.151968687069076e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_bkl2_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.325059751022197e-05, 4.650119502044394e-05, 2.325059751022197e-05, 8.806784476497830e-05, 1.761356895299566e-04, 8.806784476497830e-05, 9.395244217324355e-03, 1.879048843464871e-02, 9.395244217324355e-03, 9.899881487222428e-01, 1.979976297444486e+00, 9.899881487222428e-01, 2.073283460948814e+01, 4.146566921897629e+01, 2.073283460948814e+01, 2.672210509461200e-03, 5.344421018922399e-03, 2.672210509461200e-03, 2.570522634982567e-05, 5.141045269965136e-05, 2.570522634982567e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
