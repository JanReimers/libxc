
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_1d_loos_HO1D_2_zk():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_loos", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.158710637041342e-03, -7.158750069244466e-03, -7.158853822539141e-03, -7.159126465135121e-03, -7.159841427793121e-03, -7.161710054870547e-03, -7.166567905776016e-03, -7.179090567204203e-03, -7.210948926144759e-03, -7.290381213937881e-03, -7.482570249822530e-03, -7.927602873287379e-03, -8.891926370322160e-03, -1.074137374464856e-02, -1.323797625456930e-02, -1.258185786691067e-02, -4.629672664969301e-03, -2.777346701725143e-04, -1.279124402598133e-06, -1.376571141149085e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_1d_loos_HO1D_2_vrho():
    # Prepare the input
    inp = test_data["HO1D"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_loos", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.768864113273545e-04, 5.768864113273545e-04, 5.768406757617819e-04, 5.768406757617819e-04, 5.767203362603470e-04, 5.767203362603470e-04, 5.764041021642016e-04, 5.764041021642016e-04, 5.755747841407130e-04, 5.755747841407130e-04, 5.734069805930046e-04, 5.734069805930046e-04, 5.677693515539709e-04, 5.677693515539709e-04, 5.532231494213627e-04, 5.532231494213627e-04, 5.161294587210114e-04, 5.161294587210114e-04, 4.230948922596036e-04, 4.230948922596036e-04, 1.947070907014434e-04, 1.947070907014434e-04, -3.526289960440361e-04, -3.526289960440361e-04, -1.635056876337960e-03, -1.635056876337960e-03, -4.555976409150649e-03, -4.555976409150649e-03, -1.044292062925906e-02, -1.044292062925906e-02, -1.605400115144356e-02, -1.605400115144356e-02, -8.034361052827090e-03, -8.034361052827090e-03, -5.423634935325699e-04, -5.423634935325699e-04, -2.554477202095798e-06, -2.554477202095798e-06, -2.753100419997700e-10, -2.753100419997700e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
