
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_rel_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_rel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.118489125863513e+00, -4.037023582436519e+00, -3.922677698138037e+00, -3.763915124142560e+00, -3.546916762866572e+00, -3.256967844112094e+00, -2.881985057728894e+00, -2.419267644918906e+00, -1.885928094055509e+00, -1.332677303175511e+00, -8.646020733714882e-01, -6.293891003902088e-01, -5.490924387405862e-01, -4.414283870571188e-01, -2.999500299144802e-01, -1.673828418657928e-01, -7.341103951205129e-02, -2.349290013170796e-02, -4.863839979816230e-03, -5.377875300821432e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_rel_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_rel", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.461931317027140e+00, -5.355034543756226e+00, -5.204876021953734e+00, -4.996170133201876e+00, -4.710514387610329e+00, -4.328160911141476e+00, -3.832643874492419e+00, -3.219784228781713e+00, -2.511777859814278e+00, -1.775918882686037e+00, -1.152534219498476e+00, -8.390819025074703e-01, -7.320544878875204e-01, -5.885354579761148e-01, -3.999221659116358e-01, -2.231751750334783e-01, -9.788122172603153e-02, -3.132386145790062e-02, -6.485119925306431e-03, -7.170500400449354e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
