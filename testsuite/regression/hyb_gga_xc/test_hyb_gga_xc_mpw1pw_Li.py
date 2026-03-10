
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpw1pw_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1pw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.415225131629273e+00, -1.015734571427618e+00, -3.242242550754696e-01, -1.356623103917342e-01, -6.221998312263116e-02, -1.284064521107632e-03, -4.920033032058017e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpw1pw_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1pw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.794271191489143e+00, -1.795732664968024e+00, -1.243148246510435e+00, -1.244069696411814e+00, -2.890949093743341e-01, -2.890901948805904e-01, -1.778368398900809e-01, -1.012135420897922e-01, -6.292590366294043e-02, 4.054853320756961e-01, -4.844026897713776e-03, -4.607228768639575e-03, -2.083764338227445e-07, -9.599976768001576e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw1pw_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1pw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.672110095672999e-04, 7.967326140990595e-05, -1.665281295179144e-04, -6.442409345772809e-04, 2.615416240187202e-04, -6.418225141260302e-04, -7.266847760259519e-02, 7.580909613364026e-03, -7.260230424098423e-02, -8.052571567413480e-02, 6.521928193662712e+00, 2.891921942786487e+01, -4.302142886727014e+01, 2.364302250386847e+01, 3.575643320893929e+02, 2.572654531081798e+01, 3.464085846558628e-04, 2.417054624493787e+01, 2.871433999999363e+02, 3.215603818673862e-06, 4.404424311750992e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
