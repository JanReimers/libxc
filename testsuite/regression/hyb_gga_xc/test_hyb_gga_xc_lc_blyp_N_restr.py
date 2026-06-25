
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_blyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.190297649293425e+00, -4.108082560400695e+00, -3.992925145393354e+00, -3.833495992546498e+00, -3.616436517414602e+00, -3.327893357174269e+00, -2.957099392147249e+00, -2.502585681598935e+00, -1.979568661898260e+00, -1.421228025097355e+00, -8.766777896555934e-01, -5.278291757571316e-01, -4.354247775832676e-01, -3.338208151148964e-01, -1.923575549825081e-01, -5.760056200898145e-02, 5.555290312514845e-03, -3.467050809601139e-03, -9.128924809956734e-04, -1.023989265361040e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_blyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.277236251290430e+00, -5.164119007342755e+00, -5.005634058686184e+00, -4.786144379632286e+00, -4.487204301949190e+00, -4.089757830870102e+00, -3.579515581982026e+00, -2.957379922078101e+00, -2.256571846566307e+00, -1.564104340080128e+00, -1.005674642098044e+00, -7.033443540447791e-01, -6.034568481909527e-01, -4.621065269701088e-01, -2.912038449812593e-01, -1.449219490146713e-01, -4.587102750730301e-02, -4.949081042710222e-03, -1.212940010607426e-03, -1.364626930758809e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_blyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.803409442171139e-06, -4.093310919149285e-06, -4.547511333484822e-06, -5.285735001149441e-06, -6.549595623655046e-06, -8.877100681486404e-06, -1.361849585193639e-05, -2.468334130495503e-05, -5.539248829396538e-05, -1.592688231545593e-04, -6.161923951735857e-04, -3.618359286066754e-03, -6.663194068412627e-03, -9.285322625701297e-03, -4.815405677483578e-03, 2.437719922183127e-01, 4.215522812813163e+00, 5.243301789660624e+00, -2.828135158231386e-05, -6.380209847111752e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
