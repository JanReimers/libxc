
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_p14_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p14", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.425406928337484e+00, -4.338189994509273e+00, -4.216034077154021e+00, -4.046946055116210e+00, -3.816846733024150e+00, -3.511359399578165e+00, -3.120148298435319e+00, -2.645246230266377e+00, -2.113481767018869e+00, -1.580326484934419e+00, -1.082062111532424e+00, -7.408379620057665e-01, -6.515453489981983e-01, -5.382841295262001e-01, -3.948499090705382e-01, -2.600107463938283e-01, -1.456241342713079e-01, -5.997450011080409e-02, -1.467392814036491e-02, -1.814447937284451e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_p14_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p14", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.885548618394304e+00, -5.765809548736406e+00, -5.597678096172124e+00, -5.364034349562255e+00, -5.044076861699955e+00, -4.614799901339338e+00, -4.054892779270842e+00, -3.352900122501788e+00, -2.528346786891131e+00, -1.703182833865630e+00, -1.118004168546518e+00, -9.475413309270666e-01, -8.510591563395232e-01, -6.755768506044604e-01, -4.503574245094156e-01, -2.677752720811002e-01, -1.546003770737953e-01, -7.406936345288327e-02, -1.916326669549292e-02, -2.400221991435708e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_p14_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p14", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.898492735508091e-07, 2.671223703230003e-07, 2.233345983422643e-07, 1.322301058469361e-07, -7.589682296062636e-08, -6.099034025892050e-07, -2.195824921565562e-06, -7.833443795830193e-06, -3.212326098160437e-05, -1.501911914494486e-04, -7.977096797822640e-04, -1.569178598981855e-03, 3.156439634401649e-04, -9.128057683718124e-03, -5.773359956941961e-02, -3.701836823898773e-01, -2.296634099697962e+00, -8.406987025247631e+00, -1.237983394949456e+01, -1.447404253802824e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
