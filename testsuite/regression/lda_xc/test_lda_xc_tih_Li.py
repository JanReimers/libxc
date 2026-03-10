
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_tih_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_tih", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=False, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.915290854273275e+00, -2.915290854273275e+00, -1.770587138438609e+00, -1.770587138438609e+00, -5.752631244872437e-01, -5.752631244872437e-01, -4.056630878606433e-01, -4.056630878606433e-01, -3.902275060777993e-01, -3.902275060777993e-01, -3.892066653463064e-01, -3.892066653463064e-01, -3.891939614134250e-01, -3.891939614134250e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
