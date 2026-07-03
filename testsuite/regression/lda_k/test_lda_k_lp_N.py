
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_k_lp_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_lp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.431844964255872e+01, 9.054646947926859e+01, 8.538972689311575e+01, 7.849457155665188e+01, 6.956327912301185e+01, 5.850761250820555e+01, 4.567725229591411e+01, 3.208799745143982e+01, 1.944538067490298e+01, 9.702918862458459e+00, 4.184943122454993e+00, 2.499013622700090e+00, 1.935807823653328e+00, 1.239729193396206e+00, 5.824371427283296e-01, 1.895878884884409e-01, 3.911327232887542e-02, 4.345360833728095e-03, 1.979177366492363e-04, 2.481063068743360e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_k_lp_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_lp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.571986916631954e+02, 1.571961404476135e+02, 1.509133956783849e+02, 1.509081691167500e+02, 1.423215425808203e+02, 1.423108797970648e+02, 1.308350982663330e+02, 1.308134709076606e+02, 1.159605526963418e+02, 1.159170321279521e+02, 9.755598873534785e+01, 9.746932853034549e+01, 7.621374888246390e+01, 7.604347313076789e+01, 5.364389595307595e+01, 5.331457460455151e+01, 3.271742439438077e+01, 3.209144209130390e+01, 1.672236790352766e+01, 1.555769680276174e+01, 7.762085108830383e+00, 5.735620933105230e+00, 4.775934254494612e+00, 2.169133427229279e+00, 3.686922148233784e+00, 1.571945929384858e+00, 2.365575835636218e+00, 1.041538116874681e+00, 1.107121168137318e+00, 4.578224854937942e-01, 3.557082005708079e-01, 1.247924806773726e-01, 7.139123132750246e-02, 1.861866438080399e-02, 7.626212655331392e-03, 1.216610807774906e-03, 3.360751398387745e-04, 2.507679444514776e-05, 4.152404205725746e-06, 1.097605924248476e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
