
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ityh_optx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh_optx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.967756803109901e+00, -2.652293089856148e+00, -3.821988295307177e-01, -1.139664268576973e-01, -1.068279758218170e-02, -7.188245085305396e-05, -4.950644795794764e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ityh_optx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh_optx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.230527879931645e+00, -5.235069756895559e+00, -3.607590257712105e+00, -3.610898511647862e+00, -5.988569923551560e-01, -5.984657358715240e-01, -1.941822175676734e-01, -1.248853405468597e-04, -2.071870681060200e-02, -3.999971706289407e-09, -1.451576994621207e-04, -1.420225352958896e-04, -1.191997183069890e-09, -4.282693416971016e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ityh_optx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh_optx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.395020789651516e-04, 0.000000000000000e+00, -3.395368184480022e-04, -3.423132688581972e-04, 0.000000000000000e+00, -3.420126168510239e-04, -2.389615286816634e-04, 0.000000000000000e+00, -2.374149462876936e-04, -1.932535346394679e+00, 0.000000000000000e+00, -5.305175454652076e-09, -8.669644342823735e-03, 0.000000000000000e+00, -3.444578967134227e-14, -6.590151612007001e-09, 0.000000000000000e+00, -5.976705394356367e-09, -4.991162265563632e-15, 0.000000000000000e+00, -1.824810757238392e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
