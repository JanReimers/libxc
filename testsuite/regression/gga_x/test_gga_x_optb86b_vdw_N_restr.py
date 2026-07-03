
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_optb86b_vdw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optb86b_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.244174485091594e+00, -4.161542710396105e+00, -4.045825552307776e+00, -3.885677321459900e+00, -3.667775294139946e+00, -3.378464219120088e+00, -3.007649764240617e+00, -2.555920896625603e+00, -2.044455749503384e+00, -1.519738051245834e+00, -1.018417041320047e+00, -6.500799819307234e-01, -5.569696043248332e-01, -4.596921404213747e-01, -3.318697048742723e-01, -2.163105106290254e-01, -1.319937497152575e-01, -6.274456506205246e-02, -2.060099309568448e-02, -4.704994375653306e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_optb86b_vdw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optb86b_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.445791034421601e+00, -5.331913370581493e+00, -5.172227291062476e+00, -4.950781243660592e+00, -4.648534145592095e+00, -4.245252459754788e+00, -3.724230004774529e+00, -3.081377079674197e+00, -2.340830793874117e+00, -1.584925237804992e+00, -1.004700468295314e+00, -8.134316267378441e-01, -7.221295576161884e-01, -5.659515057931345e-01, -3.644997621351826e-01, -1.865612835207667e-01, -1.007204985995320e-01, -5.793464369935384e-02, -1.898147345113355e-02, -4.050497350147066e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_optb86b_vdw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optb86b_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.286610910646929e-06, -2.478044203027118e-06, -2.781244332046422e-06, -3.282032902395183e-06, -4.160327314921474e-06, -5.838378610677822e-06, -9.458503852021989e-06, -1.871877935892161e-05, -4.859092175973537e-05, -1.776191134395462e-04, -9.407006657800940e-04, -4.280304813395019e-03, -7.614716710544341e-03, -1.745102543475320e-02, -7.348992565675373e-02, -5.453988336775683e-01, -5.102577084501141e+00, -5.796773237949706e+01, -2.310600483870739e+03, -4.699835984419307e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
