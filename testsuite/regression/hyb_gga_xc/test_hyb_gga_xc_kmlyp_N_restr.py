
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_kmlyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_kmlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.949514557577958e+00, -1.911851340177819e+00, -1.859050149817112e+00, -1.785853524672462e+00, -1.686002179636263e+00, -1.552877846203224e+00, -1.381070500879533e+00, -1.169268531678324e+00, -9.245333442072172e-01, -6.679347563104705e-01, -4.485803173874905e-01, -3.456782469008640e-01, -3.080242653976948e-01, -2.543113467190709e-01, -1.806842415411657e-01, -1.053185006483404e-01, -4.857242750814238e-02, -2.382182139521782e-02, -6.893861584442935e-03, -1.021343836313611e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_kmlyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_kmlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.572625286516135e+00, -2.522645607863486e+00, -2.452593909218501e+00, -2.355518423441686e+00, -2.223168952323447e+00, -2.046887825403913e+00, -1.819778707575217e+00, -1.540766347079914e+00, -1.220852704810796e+00, -8.913541703020300e-01, -6.095379241104180e-01, -4.500177804495669e-01, -3.981245536301827e-01, -3.316605060459088e-01, -2.432004819033915e-01, -1.575449586402954e-01, -8.304176413833322e-02, -3.012274027979420e-02, -8.783365736116211e-03, -1.331161209727538e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_kmlyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_kmlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.379331828123236e-08, 2.639492158853269e-08, 3.063930761809953e-08, 3.795684158567527e-08, 5.161541143301031e-08, 8.019525852020888e-08, 1.506733654529123e-07, 3.706536017122788e-07, 1.329376740545625e-06, 7.824098633404487e-06, 6.962450159879520e-05, 3.365813883233767e-04, 6.554174987939445e-04, 1.869468988452235e-03, 1.116876065214691e-02, 1.310629052400532e-01, 1.897311236956264e+00, 2.349714660286730e+00, 3.331025673627336e-10, 8.443693556190031e-140]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
