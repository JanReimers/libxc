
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.244174485091594e+00, -4.161542710396106e+00, -4.045825552307777e+00, -3.885677321459901e+00, -3.667775294139947e+00, -3.378464219120088e+00, -3.007649764240617e+00, -2.555920896625603e+00, -2.044455749503385e+00, -1.519738051245834e+00, -1.018417041320048e+00, -6.500799819307234e-01, -5.569696043248332e-01, -4.596921404213748e-01, -3.318697048742722e-01, -2.163105106290254e-01, -1.319937497152575e-01, -6.274456506205248e-02, -2.060099309568448e-02, -4.704994375653306e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.445791034421601e+00, -5.331913370581493e+00, -5.172227291062476e+00, -4.950781243660591e+00, -4.648534145592098e+00, -4.245252459754788e+00, -3.724230004774529e+00, -3.081377079674198e+00, -2.340830793874117e+00, -1.584925237804992e+00, -1.004700468295314e+00, -8.134316267378441e-01, -7.221295576161884e-01, -5.659515057931346e-01, -3.644997621351826e-01, -1.865612835207667e-01, -1.007204985995320e-01, -5.793464369935385e-02, -1.898147345113354e-02, -4.050497350147063e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.286610910646929e-06, -2.478044203027119e-06, -2.781244332046422e-06, -3.282032902395183e-06, -4.160327314921477e-06, -5.838378610677825e-06, -9.458503852021994e-06, -1.871877935892162e-05, -4.859092175973536e-05, -1.776191134395461e-04, -9.407006657800945e-04, -4.280304813395018e-03, -7.614716710544344e-03, -1.745102543475321e-02, -7.348992565675373e-02, -5.453988336775685e-01, -5.102577084501146e+00, -5.796773237949714e+01, -2.310600483870746e+03, -4.699835984419310e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
