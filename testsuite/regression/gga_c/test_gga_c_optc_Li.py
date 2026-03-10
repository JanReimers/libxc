
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_optc_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_optc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.880406006524254e-02, -4.493011075647285e-02, -4.147859216339931e-03, -1.008617603171354e-02, -9.618127524879660e-04, -8.166063620790907e-09, -1.714287284822185e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_optc_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_optc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.015474636214298e-01, -1.013977461017569e-01, -9.067739449345344e-02, -9.056174624060535e-02, -2.040504578516929e-02, -2.042167117518656e-02, -1.596402293824255e-02, -1.068739480664332e-01, -4.613763730432026e-03, 4.466428842135821e-01, -5.278345549293571e-08, -5.337695084046223e-08, -1.047595499966679e-15, -1.424506422464394e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_optc_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_optc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.385523100159167e-05, 8.776009744301138e-05, 2.390991226646024e-05, 8.414187028302921e-05, 2.880880988566203e-04, 8.431530229311079e-05, 3.616764864758905e-03, 8.350371939120475e-03, 3.621132566497784e-03, 2.165922382065002e+00, 7.183903905319475e+00, 3.591931444220927e+00, 7.831481815775609e+00, 2.604278928801112e+01, 1.302139343756478e+01, 1.682710691077538e-04, 3.815690559984328e-04, 1.706730137510761e-04, 1.414367300606427e-06, 3.541987606269258e-06, 1.448233468212485e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
