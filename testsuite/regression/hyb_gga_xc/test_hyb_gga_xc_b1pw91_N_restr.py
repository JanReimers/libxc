
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b1pw91_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.312415922937947e+00, -3.250140671343832e+00, -3.162912588783734e+00, -3.042153005701443e+00, -2.877757426094448e+00, -2.659287811591483e+00, -2.378787696859331e+00, -2.035829375617815e+00, -1.644161779938441e+00, -1.234285972890857e+00, -8.325683630188859e-01, -5.456763126246023e-01, -4.766081797516351e-01, -3.940534955406362e-01, -2.842553473155247e-01, -1.808689306437486e-01, -1.102464748309650e-01, -6.807151833028427e-02, -4.384858543821328e-02, -3.043120406068204e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b1pw91_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.162983003186561e+00, -4.076825401982243e+00, -3.956037580390345e+00, -3.788596696261405e+00, -3.560206857450516e+00, -3.255824541943292e+00, -2.863438782880192e+00, -2.381338160323390e+00, -1.829862167762921e+00, -1.268646333422971e+00, -8.264194529679333e-01, -6.875558037819925e-01, -6.175791544996362e-01, -4.954149705144751e-01, -3.336158534807709e-01, -1.739554042576043e-01, -7.155977903992983e-02, -3.019836990670087e-02, -1.197237096162490e-02, -4.977110339965964e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b1pw91_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.497155485731818e-06, -2.699098351378068e-06, -3.017217512866587e-06, -3.538410804931547e-06, -4.441340831146202e-06, -6.134171398699054e-06, -9.680137139925200e-06, -1.834451979499893e-05, -4.448733533114748e-05, -1.493170686234770e-04, -7.438950321659221e-04, -2.267732705972221e-03, -1.926359850758168e-03, -7.524936880937080e-03, -3.747921924870627e-02, -3.510213391630660e-01, -5.106384875518245e+00, -1.364710008473115e+02, -1.265835897216277e+04, -7.526624573923795e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
