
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.181456952455108e+00, -4.098784196372875e+00, -3.983004409160643e+00, -3.822757892564841e+00, -3.604695623565591e+00, -3.315108578578880e+00, -2.943780135154541e+00, -2.490984063697419e+00, -1.977006888265844e+00, -1.446658401389566e+00, -9.449306775699299e-01, -5.888015256921200e-01, -4.967278983648710e-01, -3.989337493248590e-01, -2.699260946352997e-01, -1.504494392083729e-01, -5.826277575152436e-02, -4.625947661335426e-03, -1.906513925940622e-05, -2.506091257177075e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.386694340433389e+00, -5.272967124605043e+00, -5.113510266238785e+00, -4.892422574851658e+00, -4.590757228565077e+00, -4.188473706067053e+00, -3.669308588152728e+00, -3.030324804485895e+00, -2.298758614191469e+00, -1.560122457699448e+00, -9.792305245041856e-01, -7.547039092461230e-01, -6.627081191391958e-01, -5.083274762424490e-01, -3.115251229803230e-01, -1.436732405020230e-01, -6.317298291863686e-02, -9.031497247775768e-03, -3.873770369415365e-05, -5.012248495172135e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.244805999614153e-06, -2.431166937763727e-06, -2.725991937533767e-06, -3.212089726459442e-06, -4.062269063183785e-06, -5.679307169160083e-06, -9.140652023545672e-06, -1.786442459699570e-05, -4.515477027947789e-05, -1.566870423486495e-04, -8.023379739703575e-04, -4.022268549500189e-03, -7.010106615495002e-03, -1.593444589172694e-02, -6.369368351960078e-02, -4.046118688427409e-01, -2.019420350871617e+00, -1.665845803437997e+00, -3.039846254605234e-03, -3.057425462724990e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
