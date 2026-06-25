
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.118489125863513e+00, -4.037023582436518e+00, -3.922677698138036e+00, -3.763915124142559e+00, -3.546916762866572e+00, -3.256967844112093e+00, -2.881985057728894e+00, -2.419267644918905e+00, -1.885928094055509e+00, -1.332677303175510e+00, -8.646020733714880e-01, -6.293891003902087e-01, -5.490924387405862e-01, -4.414283870571187e-01, -2.999500299144802e-01, -1.673828418657928e-01, -7.341103951205127e-02, -2.349290013170795e-02, -4.863839979816229e-03, -5.377875300821431e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.461931317027140e+00, -5.355034543756225e+00, -5.204876021953733e+00, -4.996170133201875e+00, -4.710514387610329e+00, -4.328160911141476e+00, -3.832643874492418e+00, -3.219784228781712e+00, -2.511777859814277e+00, -1.775918882686036e+00, -1.152534219498476e+00, -8.390819025074701e-01, -7.320544878875204e-01, -5.885354579761148e-01, -3.999221659116357e-01, -2.231751750334782e-01, -9.788122172603152e-02, -3.132386145790061e-02, -6.485119925306430e-03, -7.170500400449353e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
