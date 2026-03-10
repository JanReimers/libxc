
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ms1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.969319084412495e+00, -1.377659415522470e+00, -3.638068604514504e-01, -1.773888116691506e-01, -7.535122459514798e-02, -1.599324568792378e-02, -2.987459668414639e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ms1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.583910972566226e+00, -2.586314369343599e+00, -1.782517810995451e+00, -1.784351998293234e+00, -3.578866090571455e-01, -4.320511799320522e-01, -2.342662754820935e-01, -2.033940779624502e-02, -9.061193572251157e-02, -6.456877785358944e-04, -2.138588305199891e-02, -2.123146167292992e-02, -4.312831992700227e-04, -3.066030134696431e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.983610524936619e-05, 0.000000000000000e+00, -6.939752103943551e-05, -2.849359675777041e-04, 0.000000000000000e+00, -2.798964138213260e-04, -1.223479255904297e-01, 0.000000000000000e+00, -2.599661295747772e-02, -1.247253741325321e+00, 0.000000000000000e+00, -1.245901098310377e-01, -2.156822910038926e+01, 0.000000000000000e+00, -1.417134943532370e+00, -1.268809106479766e-01, 0.000000000000000e+00, -1.182261644170398e-01, -5.805817216896692e-01, 0.000000000000000e+00, -1.798029585842095e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms1_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.019037451817406e-05, 9.878422486727357e-12, 7.166693911558365e-05, 9.835992257374770e-18, 2.283584003183307e-02, 7.085661255572414e-11, 6.806152970009208e-03, 0.000000000000000e+00, 6.629021297524586e-07, 2.524447958881585e-10, 2.944933055396730e-21, 0.000000000000000e+00, -1.851073008381882e-37, 4.218307767102149e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
