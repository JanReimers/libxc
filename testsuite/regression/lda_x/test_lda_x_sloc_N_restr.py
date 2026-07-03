
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_sloc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_sloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.091049126888525e+00, -5.980201158272486e+00, -5.824466328699595e+00, -5.607915190220628e+00, -5.311224026845879e+00, -4.913253015937447e+00, -4.395297638503298e+00, -3.749518225295292e+00, -2.992734723123411e+00, -2.187319594955830e+00, -1.480960073848765e+00, -1.112628926357618e+00, -9.839678593016267e-01, -8.084408512997536e-01, -5.709426581654571e-01, -3.377327933809904e-01, -1.608470557501673e-01, -5.768589974028206e-02, -1.398002420484721e-02, -1.926531978641127e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_sloc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_sloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.918363864955083e+00, -7.774261505754231e+00, -7.571806227309473e+00, -7.290289747286817e+00, -6.904591234899643e+00, -6.387228920718680e+00, -5.713886930054286e+00, -4.874373692883879e+00, -3.890555140060435e+00, -2.843515473442579e+00, -1.925248096003395e+00, -1.446417604264904e+00, -1.279158217092115e+00, -1.050973106689680e+00, -7.422254556150942e-01, -4.390526313952875e-01, -2.091011724752174e-01, -7.499166966236669e-02, -1.817403146630137e-02, -2.504491572233465e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
