
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_gdsmfb_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_gdsmfb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.271748529294438e+00, -4.187140313026190e+00, -4.068550681710681e+00, -3.904206517385488e+00, -3.680128208979218e+00, -3.381622260083630e+00, -2.996905369137876e+00, -2.523828357318377e+00, -1.980015647058710e+00, -1.416201722019207e+00, -9.375183054060514e-01, -6.951918412701169e-01, -6.119262226268248e-01, -4.995989306117024e-01, -3.501112437744577e-01, -2.062003309139940e-01, -9.847755179589786e-02, -3.533187815269673e-02, -8.215557578684907e-03, -9.840078133507521e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_gdsmfb_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_gdsmfb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.667853026333413e+00, -5.555182575321834e+00, -5.397264897215069e+00, -5.178429106358308e+00, -4.880073720763892e+00, -4.482661584179293e+00, -3.970558719335830e+00, -3.341008848568184e+00, -2.617662334918665e+00, -1.868338009212193e+00, -1.233110181911876e+00, -9.121868634897644e-01, -8.020845602579328e-01, -6.537513246907254e-01, -4.568448710977402e-01, -2.681521070507165e-01, -1.278412636847830e-01, -4.603064972904124e-02, -1.080153821599754e-02, -1.305024912080800e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
