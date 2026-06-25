
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_vmt84_ge_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt84_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.243869260326142e+00, -4.161219225853666e+00, -4.045474030297443e+00, -3.885281499072684e+00, -3.667306543796771e+00, -3.377868185480473e+00, -3.006812623963410e+00, -2.554574544904505e+00, -2.041900231830209e+00, -1.514411903500194e+00, -1.012747698514742e+00, -6.499478652685559e-01, -5.569488075533637e-01, -4.595428176169132e-01, -3.311760706848311e-01, -2.132462264182000e-01, -1.205961130174664e-01, -3.773410676293028e-02, -4.538565383991083e-03, -2.953295763628595e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_vmt84_ge_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt84_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.447029812158371e+00, -5.333223665585709e+00, -5.173647179899513e+00, -4.952373783803820e+00, -4.650409642825565e+00, -4.247618405089768e+00, -3.727514565445991e+00, -3.086563652568481e+00, -2.350362621814034e+00, -1.603630334197885e+00, -1.023827321738409e+00, -8.139542117592999e-01, -7.222154862137372e-01, -5.665349484159911e-01, -3.670204120046935e-01, -1.956825541805022e-01, -1.181047269386695e-01, -8.111018818575946e-02, -6.830427208451714e-03, -4.490499245284106e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_vmt84_ge_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt84_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.268952392587473e-06, -2.458138404907474e-06, -2.757605917669087e-06, -3.251792813370064e-06, -4.117310470338038e-06, -5.767231753081190e-06, -9.312948249702939e-06, -1.831852797353436e-05, -4.695833215511583e-05, -1.672343569026377e-04, -8.696239273190682e-04, -4.224235666546422e-03, -7.572491589930604e-03, -1.716029245217583e-02, -7.024336983807013e-02, -4.746783625986528e-01, -2.893929824582265e+00, 6.939974335165704e+01, 2.120979875505926e+02, 8.661911007566765e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
