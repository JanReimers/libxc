
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_pi_m06_2x_dl_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.253684019670666e-01, -5.903767289971902e-01, -1.914469637261845e-01, -7.360161137926977e-02, -3.703492292938668e-02, -9.442225400893841e-03, -1.764204789269562e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_pi_m06_2x_dl_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.031095643201094e+00, -1.032075607464631e+00, -6.990327584678263e-01, -6.996663837039508e-01, -1.846566997856189e-01, -1.847322614938922e-01, -9.444643744089162e-02, -1.200289231678019e-02, -3.505283169175610e-02, -3.813019683289107e-04, -1.261928222327068e-02, -1.252878704708561e-02, -2.546884680096708e-04, -1.810603480457880e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_pi_m06_2x_dl_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.173622751042639e-04, 0.000000000000000e+00, -1.169579465304548e-04, -4.647564250032972e-04, 0.000000000000000e+00, -4.632656617125825e-04, -3.435994868416949e-02, 0.000000000000000e+00, -3.427577703754520e-02, -1.816826304173720e+00, 0.000000000000000e+00, -1.276385905961793e-01, -3.114335323130174e+01, 0.000000000000000e+00, -8.164531353489418e-01, -1.297072096003565e-01, 0.000000000000000e+00, -1.211244381796595e-01, -5.943477724806058e-01, 0.000000000000000e+00, -8.507476904335565e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_pi_m06_2x_dl_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x_dl", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.289474665920456e-05, -6.303062863603575e-05, 5.712077812973907e-05, 5.764154726216556e-05, 4.468099763214867e-05, 4.411363017208615e-05, 4.597062910112731e-04, 1.816886008652854e-08, -7.944295187716678e-04, 3.743261453525252e-12, 9.081367977620067e-12, 1.960294827612667e-08, 5.076037421858936e-23, 4.176248933534175e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
