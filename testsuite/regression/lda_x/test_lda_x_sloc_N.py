
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_sloc_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_sloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.091049127064502e+00, -5.980201159059286e+00, -5.824466332285886e+00, -5.607915207031444e+00, -5.311224108934571e+00, -4.913253441578633e+00, -4.395300050378858e+00, -3.749533820801937e+00, -2.992857217425624e+00, -2.188567904288982e+00, -1.495406222493249e+00, -1.175773224339737e+00, -1.047277259672924e+00, -8.573222249377840e-01, -6.097956664629842e-01, -3.674954919987468e-01, -1.805621754639850e-01, -6.736794006514052e-02, -1.687211328085614e-02, -2.360629547441827e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_sloc_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_sloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.918392779600992e+00, -7.918334950062810e+00, -7.774322086347265e+00, -7.774200924059677e+00, -7.571933868162025e+00, -7.571678581436109e+00, -7.290560906006718e+00, -7.290018565031771e+00, -6.905174335490601e+00, -6.904008019384524e+00, -6.388505807498429e+00, -6.385951438041199e+00, -5.716760779510045e+00, -5.711009703970053e+00, -4.881116388760935e+00, -4.867609163165573e+00, -3.907379751448639e+00, -3.873559026449198e+00, -2.888810284244722e+00, -2.796471578404051e+00, -2.045150644518927e+00, -1.784827388812766e+00, -1.643657311979717e+00, -1.152295440426738e+00, -1.462964569938658e+00, -9.968548926732024e-01, -1.198137378343516e+00, -8.283022650689862e-01, -8.513788217147764e-01, -5.722011505074004e-01, -5.107722193372193e-01, -3.188011000394920e-01, -2.479563392191137e-01, -1.354290583461343e-01, -9.063042849697858e-02, -3.967831992679489e-02, -2.223982665282506e-02, -6.916835262419412e-03, -3.079426574215594e-03, -6.003934177542121e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
