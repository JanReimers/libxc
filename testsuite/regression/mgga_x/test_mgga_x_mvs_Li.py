
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mvs_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.038062362557116e+00, -1.414595313739676e+00, -3.201273278128686e-01, -1.839820252091833e-01, -7.214899927015191e-02, -2.578952236048928e-03, -7.034023183959409e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mvs_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.636725553479810e+00, -2.639214055747735e+00, -1.775453477740454e+00, -1.776910445796521e+00, -2.401453917107333e-01, -1.479834563750843e-01, -2.415917319445477e-01, 2.012228394932801e+00, -6.311449429917963e-02, 5.201940706286535e+00, -4.455432226551041e-03, 2.008058189748127e+00, -1.540396492861856e-05, 1.528634073918994e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mvs_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.656111167242909e-04, 0.000000000000000e+00, -3.643807866085098e-04, -1.565552120407671e-03, 0.000000000000000e+00, -1.562105480678659e-03, -3.026327101558022e-01, 0.000000000000000e+00, -4.212612702869214e-01, -5.403818377613428e+00, 0.000000000000000e+00, -5.166182589870490e+04, -2.095427575688911e+02, 0.000000000000000e+00, -1.054975859304112e+10, 1.236763317633570e+01, 0.000000000000000e+00, -4.415602585860011e+04, 1.118029540585463e+04, 0.000000000000000e+00, -2.955667040597212e+10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mvs_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.904282594585162e-02, 1.902994622142505e-02, 2.739518817506581e-02, 2.740426440346975e-02, 8.043616538709214e-02, 1.090864385763467e-01, 2.078984202956744e-01, 6.600360450713777e-01, 5.247733728455335e-01, 4.298349313476352e+00, 1.057760031054564e-11, 6.417982909408725e-01, 9.756264250692077e-24, 1.289357534220499e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
