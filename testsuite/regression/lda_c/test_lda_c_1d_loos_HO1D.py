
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.158710637041347e-03, -7.158750069244461e-03, -7.158853822539133e-03, -7.159126465135128e-03, -7.159841427793134e-03, -7.161710054870554e-03, -7.166567905776014e-03, -7.179090567204204e-03, -7.210948926144768e-03, -7.290381213937889e-03, -7.482570249822530e-03, -7.927602873287377e-03, -8.891926370322158e-03, -1.074137374464856e-02, -1.323797625456931e-02, -1.258185786691068e-02, -4.629672664969303e-03, -2.777346701725145e-04, -1.279124402598132e-06, -1.376571141149085e-10]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.768864113273526e-04, 5.768864113273526e-04, 5.768406757617964e-04, 5.768406757617964e-04, 5.767203362603662e-04, 5.767203362603662e-04, 5.764041021641972e-04, 5.764041021641972e-04, 5.755747841406918e-04, 5.755747841406918e-04, 5.734069805930002e-04, 5.734069805930002e-04, 5.677693515539783e-04, 5.677693515539783e-04, 5.532231494213713e-04, 5.532231494213713e-04, 5.161294587209975e-04, 5.161294587209975e-04, 4.230948922595992e-04, 4.230948922595992e-04, 1.947070907014440e-04, 1.947070907014440e-04, -3.526289960440302e-04, -3.526289960440302e-04, -1.635056876337951e-03, -1.635056876337951e-03, -4.555976409150639e-03, -4.555976409150639e-03, -1.044292062925907e-02, -1.044292062925907e-02, -1.605400115144357e-02, -1.605400115144357e-02, -8.034361052827094e-03, -8.034361052827094e-03, -5.423634935325701e-04, -5.423634935325701e-04, -2.554477202095796e-06, -2.554477202095796e-06, -2.753100419997700e-10, -2.753100419997700e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
