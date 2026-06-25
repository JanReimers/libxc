
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b3p86_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.529018319693194e+00, -3.462517355542274e+00, -3.369368458122320e+00, -3.240408457199669e+00, -3.064843188028735e+00, -2.831521673099119e+00, -2.531950351780188e+00, -2.165714863521325e+00, -1.747652987080375e+00, -1.310532693614496e+00, -8.831291259023362e-01, -5.850227786889902e-01, -5.102085950727644e-01, -4.242134819238622e-01, -3.080352638674163e-01, -1.949330755512132e-01, -1.155930445129912e-01, -7.836858923239723e-02, -4.667623005354124e-02, -2.987575715463100e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b3p86_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.450420580271881e+00, -4.358506609811465e+00, -4.229631530349345e+00, -4.050943173292132e+00, -3.807133157516914e+00, -3.482030377302297e+00, -3.062572595446465e+00, -2.546500031375922e+00, -1.955181116201054e+00, -1.354050657345174e+00, -8.883811904272866e-01, -7.340521850892787e-01, -6.556388047251424e-01, -5.287618769696680e-01, -3.644127685310309e-01, -2.073171677226777e-01, -8.071753886560680e-02, -3.620822782672337e-02, -1.730261390739581e-02, -5.643589196396142e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b3p86_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.481687807000272e-06, -2.684284135875520e-06, -3.003848045874211e-06, -3.528416474003351e-06, -4.439804279674950e-06, -6.155868729084906e-06, -9.773802987671049e-06, -1.869717708395708e-05, -4.593466894462196e-05, -1.558005112392138e-04, -7.574178588823378e-04, -2.557168771534847e-03, -3.827558514420023e-03, -9.104842106513258e-03, -3.530313632086437e-02, -2.552672404442283e-01, -4.750113896147382e+00, -1.514440883758867e+02, -1.216170574250956e+04, -7.225559591112930e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
