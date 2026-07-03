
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.243869260326142e+00, -4.161219225853666e+00, -4.045474030297442e+00, -3.885281499072684e+00, -3.667306543796771e+00, -3.377868185480473e+00, -3.006812623963409e+00, -2.554574544904504e+00, -2.041900231830208e+00, -1.514411903500194e+00, -1.012747698514742e+00, -6.499478652685559e-01, -5.569488075533637e-01, -4.595428176169132e-01, -3.311760706848311e-01, -2.132462264181999e-01, -1.205961130174664e-01, -3.773410676293027e-02, -4.538565383991082e-03, -2.953295763628773e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.447029812158371e+00, -5.333223665585708e+00, -5.173647179899512e+00, -4.952373783803820e+00, -4.650409642825564e+00, -4.247618405089768e+00, -3.727514565445991e+00, -3.086563652568481e+00, -2.350362621814034e+00, -1.603630334197885e+00, -1.023827321738409e+00, -8.139542117592999e-01, -7.222154862137372e-01, -5.665349484159909e-01, -3.670204120046935e-01, -1.956825541805021e-01, -1.181047269386695e-01, -8.111018818575946e-02, -6.830427208451716e-03, -4.490499245284148e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.268952392587474e-06, -2.458138404907474e-06, -2.757605917669089e-06, -3.251792813370065e-06, -4.117310470338039e-06, -5.767231753081189e-06, -9.312948249702938e-06, -1.831852797353435e-05, -4.695833215511584e-05, -1.672343569026377e-04, -8.696239273190681e-04, -4.224235666546422e-03, -7.572491589930602e-03, -1.716029245217583e-02, -7.024336983807014e-02, -4.746783625986526e-01, -2.893929824582262e+00, 6.939974335165702e+01, 2.120979875505935e+02, 8.661911007566854e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
