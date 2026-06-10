
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_task_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037370272529753e+00, -1.412916089507625e+00, -3.223283519017163e-01, -1.836632824628116e-01, -7.184050300756314e-02, -6.633564993362730e-03, -2.726474506980854e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_task_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.515146251623530e+00, -2.517431149965953e+00, -1.597867115935475e+00, -1.893635624771794e+00, -2.312141191905995e-01, 5.831419793052977e-01, -2.362335095557473e-01, -1.124692922437422e-02, 1.567045258482527e-02, -1.097090100897371e-04, -1.193703391975470e-02, -1.184713621111337e-02, -5.924996593064388e-05, -3.745105620816795e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_task_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.270703498750711e-04, 0.000000000000000e+00, -9.251332095094500e-04, -4.089317971260946e-03, 0.000000000000000e+00, 4.561096216604504e-05, -2.756990806134519e-01, 0.000000000000000e+00, -1.339128164857440e+00, -1.252455671181048e+01, 0.000000000000000e+00, 2.805042313137569e+01, -6.624073170168956e+02, 0.000000000000000e+00, 2.486413191477046e+04, 2.525265818399668e+01, 0.000000000000000e+00, 2.519790177427116e+01, 4.130692887391661e+04, 0.000000000000000e+00, 8.679127117832661e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_task_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_task", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.848227197777413e-02, 4.850994886677112e-02, 7.181693873001549e-02, 2.652396329596729e-12, 6.868695537056647e-02, 3.249572853124997e-01, 4.839333002674309e-01, 4.039929045261124e-13, 1.601376819552774e+00, 7.168610195115722e-07, 2.580324381885679e-13, 4.296909023561831e-13, 4.425188321724635e-31, 2.848356001807985e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
