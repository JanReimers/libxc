
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_lp_b_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_lp_b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.543691699648191e+00, -4.461847427600240e+00, -4.346529359753587e+00, -4.185547111211791e+00, -3.963835167015310e+00, -3.664449998217833e+00, -3.271683192995886e+00, -2.777791068035389e+00, -2.194663989391379e+00, -1.569500127812643e+00, -9.829847233064162e-01, -5.440822786575310e-01, -4.516664176162889e-01, -3.741331998972000e-01, -2.420777808455968e-01, -1.164168743009247e-01, -3.727963640367666e-02, -6.487048744471782e-03, -4.671400907751029e-04, -1.124352102670194e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_lp_b_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_lp_b", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.891138157819658e+00, -5.891359381628971e+00, -5.787853594182854e+00, -5.788317181745549e+00, -5.642056434851936e+00, -5.643033402318578e+00, -5.437975013006814e+00, -5.440050827830503e+00, -5.155781656825501e+00, -5.160245435523469e+00, -4.772425517865830e+00, -4.782195391053799e+00, -4.264697553440819e+00, -4.286650781734371e+00, -3.615761149912489e+00, -3.667078364615829e+00, -2.824563956578115e+00, -2.951773941808170e+00, -1.911602870206475e+00, -2.252182372421361e+00, -9.438168992209465e-01, -1.866982182305875e+00, -3.445596586889919e-01, -1.955577830326958e+00, -2.738749331889718e-01, -1.770531336496751e+00, -2.323966584586051e-01, -1.403708915617109e+00, -1.443519938775965e-01, -9.903149386892978e-01, -6.280442989996390e-02, -5.988532254095082e-01, -1.736453713522694e-02, -2.923080144072147e-01, -2.574181996791798e-03, -1.039691001823316e-01, -1.652122151348291e-04, -2.307458675917241e-02, -3.796099855254115e-06, -2.620015038137163e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
