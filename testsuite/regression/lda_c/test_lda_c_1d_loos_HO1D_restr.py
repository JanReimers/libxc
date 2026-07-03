
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_1d_loos_HO1D_restr_1_zk():
    # Prepare the input
    inp = test_data["HO1D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_loos", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.158710637041347e-03, -7.158750069244469e-03, -7.158853822539143e-03, -7.159126465135124e-03, -7.159841427793124e-03, -7.161710054870552e-03, -7.166567905776016e-03, -7.179090567204206e-03, -7.210948926144762e-03, -7.290381213937886e-03, -7.482570249822530e-03, -7.927602873287379e-03, -8.891926370322161e-03, -1.074137374464857e-02, -1.323797625456931e-02, -1.258185786691068e-02, -4.629672664969302e-03, -2.777346701725144e-04, -1.279124402598133e-06, -1.376571141149085e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_1d_loos_HO1D_restr_1_vrho():
    # Prepare the input
    inp = test_data["HO1D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_1d_loos", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.768864113273528e-04, 5.768406757617837e-04, 5.767203362603453e-04, 5.764041021642033e-04, 5.755747841407113e-04, 5.734069805930046e-04, 5.677693515539727e-04, 5.532231494213679e-04, 5.161294587210097e-04, 4.230948922596001e-04, 1.947070907014452e-04, -3.526289960440378e-04, -1.635056876337958e-03, -4.555976409150651e-03, -1.044292062925907e-02, -1.605400115144357e-02, -8.034361052827092e-03, -5.423634935325700e-04, -2.554477202095797e-06, -2.753100419997701e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
