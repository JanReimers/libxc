
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_df3_opt1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.239106236559665e+00, -4.156253460098613e+00, -4.040204524506037e+00, -3.879548998031455e+00, -3.660851051905203e+00, -3.370246171686097e+00, -2.997228964261959e+00, -2.541550152403741e+00, -2.022837734502373e+00, -1.487185863071982e+00, -9.891349983729179e-01, -6.483141396147757e-01, -5.565779506702280e-01, -4.578991145403308e-01, -3.268422502426333e-01, -2.057189011910274e-01, -1.220564467201648e-01, -7.354710049794055e-02, -4.665775714652669e-02, -3.205137625249081e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_df3_opt1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.461012052982379e+00, -5.347723987604120e+00, -5.188915342551444e+00, -4.968793637272075e+00, -4.668584123658506e+00, -4.268515782643111e+00, -3.752702249038662e+00, -3.118423440502810e+00, -2.391138121488078e+00, -1.647861390164914e+00, -1.054694023319583e+00, -8.183779363991087e-01, -7.233498064571378e-01, -5.707869524752437e-01, -3.752921316717260e-01, -1.982572006366906e-01, -8.462489163574920e-02, -3.388322648293417e-02, -1.322695411643267e-02, -5.334056751804199e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_df3_opt1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.050783859747207e-06, -2.216730891813048e-06, -2.478561617770498e-06, -2.908599957845786e-06, -3.656574722923597e-06, -5.068065107226658e-06, -8.057218700156288e-06, -1.549649202269471e-05, -3.860659762039473e-05, -1.348275714260558e-04, -7.035570802473597e-04, -3.694468320466842e-03, -6.967375034464659e-03, -1.476633157050676e-02, -5.700446506016110e-02, -4.071488194058524e-01, -5.295496493636481e+00, -1.446210581156580e+02, -1.333657107636448e+04, -7.907901637237894e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
