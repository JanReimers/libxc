
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_tpssloc_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpssloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.381808782076817e-02, -3.904981811851880e-02, -2.154785473145165e-04, -2.636037200048619e-03, -2.967849098685351e-09, -5.097573865767423e-13, -1.607668533813998e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_tpssloc_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpssloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.094159027920180e-01, -1.094203713315945e-01, -9.353809529757988e-02, -9.352394382565268e-02, -2.113520070253376e-03, -2.117604242135684e-03, -3.038818803404197e-02, -4.686838237826689e-01, -1.309869198233306e-03, -4.579227113396290e-03, -5.642889579815191e-12, -5.711354408336504e-12, -7.238660485757191e-19, -2.337766239221041e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpssloc_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpssloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.252690213666526e-04, 2.902753707133360e-04, 1.253459558919385e-04, 2.686035709051684e-04, 5.935071851718007e-04, 2.686900344949032e-04, 1.039784351927279e-03, -3.291085052840446e-04, 1.041836247124666e-03, 3.440299554280613e+01, 8.690701408631904e+01, 1.103419273840452e+03, 7.643367559456665e+00, 1.527683289846252e+01, 2.906859248593187e+04, 3.564297699239210e-08, 1.791929288319809e-08, 3.623441948483620e-08, -6.028076759417404e-10, -1.205615351883481e-09, -6.028076759417404e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpssloc_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpssloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.335702424797275e-02, -1.335702424797275e-02, -7.960833830631836e-03, -7.960833830631835e-03, 3.052429734968672e-05, 3.052429734968670e-05, -1.191993114741735e+00, -1.191993114741472e+00, -1.827878883982656e-02, -1.827878882505899e-02, 2.774550060446492e-18, 2.774550060446493e-18, -1.133117112495242e-33, -1.133117112495243e-33]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
