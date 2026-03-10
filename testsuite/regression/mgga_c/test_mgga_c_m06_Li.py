
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m06_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.078815075533208e-02, -5.529339683609302e-02, 1.880822776915736e-02, 1.048412757691713e-03, -7.716253397522909e-09, -1.114119606316764e-02, -5.379280737425252e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m06_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.650398687510164e-02, -9.589869866635237e-02, -7.798284636664421e-02, -7.751547216229571e-02, -1.285924233452383e-01, -1.329557493177947e-01, 2.234185544391546e-02, -1.799444538072490e-02, -3.333085183183029e-02, -8.119806915389322e-03, -2.774702026130938e-02, -2.260425325471952e-02, -9.564571090430608e-04, -5.400723578197146e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.612637109969794e-04, 0.000000000000000e+00, -1.614835015153558e-04, -3.278046777525277e-04, 0.000000000000000e+00, -3.295230859191124e-04, 1.308261127616438e-01, 0.000000000000000e+00, 1.404647161337982e-01, -2.692265161507611e+01, 0.000000000000000e+00, 3.448820627446287e+02, 1.944951263716050e+02, 0.000000000000000e+00, 2.125516494924924e+06, 1.386661775614897e+01, 0.000000000000000e+00, 4.748855933292684e+02, 3.798904270549757e+01, 0.000000000000000e+00, 1.010086647635929e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.450119352844756e-02, 1.451485963112269e-02, 1.157207940925500e-02, 1.160909832699234e-02, -2.209451558999574e-02, -2.490814280156249e-02, 9.733068674329906e-01, -5.317320620634639e-03, -4.651304600391167e-01, -8.694666503706215e-04, -3.553810802052805e-06, -6.835424367518392e-03, -3.197146230413646e-14, -4.406275367863557e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
