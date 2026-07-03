
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_teter93_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_teter93", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.281622589680986e+00, -4.197037343782188e+00, -4.078470665198248e+00, -3.914139239167056e+00, -3.690039125183681e+00, -3.391424420373649e+00, -3.006408577945631e+00, -2.532663297102270e+00, -1.987596310611316e+00, -1.422318136463796e+00, -9.487892387494281e-01, -7.308395042037251e-01, -6.460581223869502e-01, -5.242850211538458e-01, -3.672238754921328e-01, -2.165259666824707e-01, -1.028082783938627e-01, -3.617230960723434e-02, -8.291754638966841e-03, -9.708779926688155e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_teter93_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_teter93", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.677326160882584e+00, -5.677282622676174e+00, -5.564797144121817e+00, -5.564706165668672e+00, -5.407085923048925e+00, -5.406894964032267e+00, -5.188555295328864e+00, -5.188151848212939e+00, -4.890661990843740e+00, -4.889801278666882e+00, -4.493982388685636e+00, -4.492119100456644e+00, -3.983140449094983e+00, -3.979015885710029e+00, -3.356064519288302e+00, -3.346616265316763e+00, -2.638468375925616e+00, -2.615674383378890e+00, -1.904684405959974e+00, -1.845840714631191e+00, -1.308508240195346e+00, -1.155821725287328e+00, -1.023324457637314e+00, -7.612609611192248e-01, -9.019663077884033e-01, -6.625378163689324e-01, -7.292274679977436e-01, -5.492133605870355e-01, -5.064688602890449e-01, -3.860522760348508e-01, -2.943126446365053e-01, -2.291719526404486e-01, -1.372131794814058e-01, -1.134495931877116e-01, -4.763828213693501e-02, -4.320865445003668e-02, -1.092721193180359e-02, -1.060899244044046e-02, -1.291517247369093e-03, -1.281869163895383e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
