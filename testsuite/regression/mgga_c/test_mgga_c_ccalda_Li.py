
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_ccalda_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.348338102074971e-02, -8.371471638070770e-02, -4.959804183630558e-02, -1.623891792089765e-03, -9.936863716860714e-03, -6.778618829599306e-03, -1.681734331556010e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_ccalda_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.025816829330805e-01, -1.022171651255953e-01, -9.267666804721059e-02, -9.220496632587480e-02, -5.658306486640129e-02, -5.675128914954859e-02, -1.767324787881231e-02, -9.284071615397745e-02, 5.030153921200458e+02, 5.029583368824196e+02, -8.515774648031634e-03, -8.623355645200002e-03, -1.978382597500044e-04, -2.903034122798046e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.708518535133492e-07, -7.417037070266984e-07, -3.708518535133492e-07, -2.479791261207954e-07, -4.959582522415908e-07, -2.479791261207954e-07, 1.198962730515447e-08, 2.397925461030893e-08, 1.198962730515447e-08, 2.019779391651699e+01, 4.039558783303397e+01, 2.019779391651699e+01, -2.935314184409133e+06, -5.870628368818265e+06, -2.935314184409133e+06, 3.615729876660451e-04, 7.231459753320903e-04, 3.615729876660451e-04, 1.718112593986905e+00, 3.436225187973810e+00, 1.718112593986905e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_ccalda_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_ccalda", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.853828059596631e-05, 3.853828058731338e-05, 8.623888430005430e-06, 8.623888430005430e-06, -5.682638853721868e-09, -5.682638684050199e-09, -7.066749442886782e-01, -7.066749442885197e-01, 7.019734986568415e+03, 7.019734980897124e+03, -4.282765736164755e-10, -4.282765736147489e-10, -2.915198795055918e-15, -2.915198794671529e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
