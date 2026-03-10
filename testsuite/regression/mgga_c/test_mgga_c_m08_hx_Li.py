
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m08_hx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_hx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.826250829114109e-02, -1.182214707247656e-01, -1.527318571937966e-02, -1.722365679176377e-02, -7.014688485822221e-04, -4.716335465747551e-02, -1.170169207487549e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m08_hx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_hx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.658085368113863e-01, 9.659211492241113e-01, -4.638768292976295e-01, -4.637108952660255e-01, 1.035026722003197e-01, 1.034751637473744e-01, 1.161848717574813e-02, -4.451374859506428e-02, 6.609284889445483e-03, 1.542955854359679e+00, -5.928492902657188e-02, -5.995015543796409e-02, -1.376583649924607e-03, -2.019943645885243e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m08_hx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_hx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.696361692194339e-04, 3.392723384388679e-04, 1.696361692194339e-04, -1.985649799297842e-04, -3.971299598595683e-04, -1.985649799297842e-04, 1.491031798152351e-02, 2.982063596304702e-02, 1.491031798152351e-02, 1.083910030507206e+01, 2.167820061014411e+01, 1.083910030507206e+01, 4.877611806021603e+01, 9.755223612043206e+01, 4.877611806021603e+01, -4.329395135514166e-03, -8.658790271028331e-03, -4.329395135514166e-03, -4.145807331249405e-05, -8.291614662498810e-05, -4.145807331249405e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m08_hx_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_hx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.665499527736952e-01, -1.665499527736949e-01, 5.913438420914015e-02, 5.913438420914012e-02, -3.314099489035673e-02, -3.314099489035676e-02, -1.433246975496916e+00, -1.433246975496596e+00, -2.420862941421011e-01, -2.420862939465208e-01, -3.848121671827024e-08, -3.848121684578995e-08, -9.895042985276041e-20, -9.791646506848617e-20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
