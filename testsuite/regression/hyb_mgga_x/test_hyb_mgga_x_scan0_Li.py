
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_scan0_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_scan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.528058208978590e+00, -1.059803707116795e+00, -2.445712782564905e-01, -1.380343469571087e-01, -5.388042140141498e-02, -4.452868854608308e-03, -1.645262027122311e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_scan0_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_scan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.004456612000303e+00, -2.006318818130809e+00, -1.373236650023740e+00, -1.374488671548529e+00, -1.956633890686789e-01, -2.324606089358705e-01, -1.824111034062077e-01, 1.415776247620926e+00, -6.176030235195434e-02, 5.455703913242061e+00, -7.140965107196808e-03, 1.406240207651088e+00, -3.519569141712579e-05, 5.633668261384702e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_scan0_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_scan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.555277827844885e-04, 0.000000000000000e+00, -1.549652969102736e-04, -6.090622200862895e-04, 0.000000000000000e+00, -6.063909995398422e-04, -1.898044674927799e-01, 0.000000000000000e+00, -1.394123383148184e-01, -2.483993200726237e+00, 0.000000000000000e+00, -3.645612235994685e+04, -6.783537138103981e+01, 0.000000000000000e+00, -1.106447603367503e+10, 1.532459924421887e+01, 0.000000000000000e+00, -3.101941507670554e+04, 2.453716092466888e+04, 0.000000000000000e+00, -1.089286970115500e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_scan0_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_scan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.352336973768160e-03, 8.344656315379950e-03, 1.117157933134524e-02, 1.115313915613961e-02, 4.783457777363032e-02, 3.573671245541069e-02, 9.704487185869456e-02, 4.658753259033186e-01, 1.751608217484313e-01, 4.508067487591933e+00, 1.508617505306845e-11, 4.509706474133252e-01, 1.816932728571485e-23, 4.751820421917815e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
