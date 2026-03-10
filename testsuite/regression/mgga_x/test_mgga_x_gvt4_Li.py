
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_gvt4_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gvt4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.918589329714595e+00, -1.342181791983931e+00, -4.432677102306765e-01, -1.730161918301601e-01, -8.209913713589218e-02, 1.518898672208433e-05, -5.152880993627944e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_gvt4_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gvt4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.518078030366497e+00, -2.520432253813024e+00, -1.704697411729558e+00, -1.706262761804871e+00, -2.077865797875972e-01, -2.126840616587856e-01, -2.292930116411987e-01, -6.799862745921204e-04, -5.175223889187804e-02, -5.539173958402088e-08, 8.770845370985701e-04, -7.531293293296331e-04, 7.138746522284398e-12, -6.054057041209640e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gvt4_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gvt4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.538550531142941e-05, 0.000000000000000e+00, -9.494363694152962e-05, -6.017733022679587e-04, 0.000000000000000e+00, -5.990876365807880e-04, -3.162144012383369e-01, 0.000000000000000e+00, -3.087128246155534e-01, -1.121870989585614e+00, 0.000000000000000e+00, 5.124966859315926e-01, -1.782016942203239e+02, 0.000000000000000e+00, 3.446341780845549e+00, -1.543138369222580e+00, 0.000000000000000e+00, 4.848095952365034e-01, -1.468446850131829e-06, 0.000000000000000e+00, 3.591433567215550e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gvt4_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gvt4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.384108427779692e-03, 2.379766920573586e-03, 4.401126144652333e-03, 4.388657208325944e-03, 4.936357286353484e-02, 4.771603420746458e-02, 2.371880578078179e-02, 6.521970465712588e-05, 1.986323934049740e-01, 1.338424651355186e-08, -1.346233708933799e-06, 7.038473453363094e-05, -1.328192906476809e-17, 1.493231004207085e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
