
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_hjs_pbe_sol_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.181456952455109e+00, -4.098784196372875e+00, -3.983004409160645e+00, -3.822757892564842e+00, -3.604695623565591e+00, -3.315108578578880e+00, -2.943780135154542e+00, -2.490984063697419e+00, -1.977006888265844e+00, -1.446658401389566e+00, -9.449306775699302e-01, -5.888015256921200e-01, -4.967278983648711e-01, -3.989337493248591e-01, -2.699260946352997e-01, -1.504494392083729e-01, -5.826277575152436e-02, -4.625947661335424e-03, -1.906513925940406e-05, -2.506091257177075e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_hjs_pbe_sol_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.386694340433390e+00, -5.272967124605044e+00, -5.113510266238787e+00, -4.892422574851659e+00, -4.590757228565078e+00, -4.188473706067053e+00, -3.669308588152729e+00, -3.030324804485895e+00, -2.298758614191469e+00, -1.560122457699448e+00, -9.792305245041860e-01, -7.547039092461230e-01, -6.627081191391959e-01, -5.083274762424490e-01, -3.115251229803231e-01, -1.436732405020230e-01, -6.317298291863688e-02, -9.031497247775765e-03, -3.873770369414991e-05, -5.012248495175489e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_hjs_pbe_sol_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.244805999614154e-06, -2.431166937763728e-06, -2.725991937533769e-06, -3.212089726459443e-06, -4.062269063183787e-06, -5.679307169160083e-06, -9.140652023545670e-06, -1.786442459699571e-05, -4.515477027947791e-05, -1.566870423486495e-04, -8.023379739703575e-04, -4.022268549500189e-03, -7.010106615495005e-03, -1.593444589172694e-02, -6.369368351960079e-02, -4.046118688427411e-01, -2.019420350871617e+00, -1.665845803437997e+00, -3.039846254605315e-03, -3.057425462718954e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
