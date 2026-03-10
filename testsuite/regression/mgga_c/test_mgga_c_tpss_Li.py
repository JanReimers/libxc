
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_tpss_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.935022555051660e-02, -4.020265710256662e-02, -4.001442952053105e-03, -2.468466642692867e-03, -6.150425740652637e-09, -7.610696121894085e-09, -1.790373540551646e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_tpss_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.055077402976555e-01, -1.054751965646466e-01, -8.828641931393161e-02, -8.826116296955550e-02, -1.836433780315996e-02, -1.845970773765160e-02, -2.922102814574213e-02, -3.961342806760813e-01, -2.696301644891015e-03, -9.668284287093961e-03, -4.884014359366880e-08, -4.993402974969678e-08, -1.136041740921399e-15, -1.343792964315654e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpss_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.317826087057296e-05, 1.933562908123027e-04, 8.321088485355916e-05, 2.081323787754582e-04, 3.188370920880543e-04, 2.080386470954447e-04, 1.724694231516697e-02, -2.337108015954623e-02, 1.729706043281397e-02, 3.293822939641726e+01, 8.871800675491188e+01, 4.555906597739958e+02, 1.573355919234549e+01, 3.144581314849045e+01, 6.254215269296354e+04, 4.337802436844466e-04, -2.079140541182842e-04, 4.456990636354833e-04, 1.607085265808794e-06, 3.214170531789104e-06, 1.607085265816886e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tpss_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.229015793851552e-03, -7.229015793851550e-03, -3.378212368436674e-03, -3.378212368436672e-03, 5.395029167043891e-04, 5.395029167043887e-04, -1.137154461695791e+00, -1.137154461695539e+00, -3.762624502470519e-02, -3.762624499430670e-02, 2.604546481395708e-14, 2.604546481395709e-14, -9.070600575986318e-32, -9.070600575986323e-32]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
