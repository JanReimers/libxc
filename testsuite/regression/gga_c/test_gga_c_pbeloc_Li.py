
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbeloc_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbeloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.844417944999992e-02, -4.894250604735734e-02, -1.655046134548324e-04, -1.604092499751150e-02, -6.549261789400851e-04, -5.096513489011301e-13, -3.333921680392926e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbeloc_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbeloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.232447941223294e-01, -1.231051106307007e-01, -1.205044395747396e-01, -1.203958077515403e-01, -1.704472838840893e-03, -1.704972193527605e-03, -2.416691613664717e-02, -1.129754568845439e-01, -5.155894041551192e-03, 2.795597855773389e-02, -5.662459122878314e-12, -5.688898910737415e-12, -2.511876205082628e-18, -4.273704735371572e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbeloc_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbeloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.344012227110947e-05, 8.688024454221893e-05, 4.344012227110947e-05, 1.792483372116687e-04, 3.584966744233374e-04, 1.792483372116687e-04, 3.870045046384657e-04, 7.740090092769314e-04, 3.870045046384657e-04, 2.866350665941892e+00, 5.732701331883783e+00, 2.866350665941892e+00, 1.029992752913256e+01, 2.059985505826513e+01, 1.029992752913256e+01, 2.244513668597533e-08, 4.489027337195065e-08, 2.244513668597533e-08, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
