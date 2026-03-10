
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_mn12_sx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.515287803034068e+00, -1.218654114864221e+00, -1.835071843872634e-01, -1.125398778184094e-01, -9.202138751174900e-02, 9.839812892625598e-03, 2.120147607078959e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_mn12_sx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.390895541845514e-01, 6.502783414090025e-01, -1.527676851806737e+00, -1.526229093282144e+00, -6.441510378001074e-01, -6.516348654600514e-01, -4.187960114175753e-01, 1.232581618437117e-02, -8.887009536461331e-02, 4.569240305043049e-04, 1.313144190543641e-02, 1.278189885339700e-02, 3.057869477540743e-04, 2.176272281595748e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_mn12_sx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.012257754558679e-03, 0.000000000000000e+00, -4.008507049854755e-03, -5.280897528366175e-03, 0.000000000000000e+00, -5.287209287283171e-03, -1.217063280162540e-02, 0.000000000000000e+00, -1.100950804366488e-02, 3.672729746269061e+01, 0.000000000000000e+00, -3.665639145242646e+00, -2.994661188658961e+02, 0.000000000000000e+00, -2.345673542389157e+01, -3.726440705231037e+00, 0.000000000000000e+00, -3.478179461792615e+00, -1.707459549633365e+01, 0.000000000000000e+00, -2.443952449745738e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_mn12_sx_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mn12_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.154160234580417e-02, -4.237770977713562e-02, 1.251652866849332e-01, 1.252648126017249e-01, 8.461157413471325e-02, 8.615834339486490e-02, 5.270647434925997e+00, 2.438923148149849e-05, 8.754580893012427e-01, 5.199432125310160e-09, 1.204790879976728e-08, 2.627959050262004e-05, 7.078141462551242e-20, 5.805383161547332e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
