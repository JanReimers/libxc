
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m08_hx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.490724814737290e-01, -4.917208381822129e-01, -2.092524818229624e-01, -6.789801005218801e-02, -4.651659001164399e-02, 8.782188204610165e-03, 1.665204245147541e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m08_hx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.728326722266230e-01, -9.766545018674007e-01, -4.577509704099915e-01, -4.587416103036064e-01, -3.193399460350926e-01, -3.215530986531037e-01, -9.032384812655285e-02, 1.068243821848079e-02, -4.509594065453248e-02, 3.598538948684366e-04, 1.179115461182011e-02, 1.110918360244429e-02, 2.403956422239941e-04, 1.708950230788654e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m08_hx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.024109064707127e-04, 0.000000000000000e+00, -5.070415100755781e-04, 4.606959168753508e-04, 0.000000000000000e+00, 4.625422939773087e-04, -1.527078565115180e-02, 0.000000000000000e+00, -1.551846158732609e-02, -4.089247871031964e+01, 0.000000000000000e+00, 6.894857210472818e-01, -5.038879405261692e+01, 0.000000000000000e+00, 4.495561744179755e+00, 7.139192995573116e-01, 0.000000000000000e+00, 6.535181283415912e-01, 3.272761616089201e+00, 0.000000000000000e+00, 4.684569350194971e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m08_hx_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_hx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.705236898374904e-02, 5.794382885845588e-02, -4.170877523162899e-02, -4.169372080612609e-02, 1.317127154295006e-02, 1.377009994945881e-02, 2.384051477334628e+00, 6.065748064944160e-05, 5.108325759998592e-02, 1.247137847073701e-08, 3.018345352080434e-08, 6.545354254485600e-05, 1.698280490149033e-19, 1.391390178344399e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
