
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.312415922937947e+00, -3.250140671343832e+00, -3.162912588783733e+00, -3.042153005701443e+00, -2.877757426094448e+00, -2.659287811591483e+00, -2.378787696859331e+00, -2.035829375617815e+00, -1.644161779938440e+00, -1.234285972890857e+00, -8.325683630188859e-01, -5.456763126246023e-01, -4.766081797516351e-01, -3.940534955406362e-01, -2.842553473155246e-01, -1.808689306437486e-01, -1.102464748309649e-01, -6.807151833028428e-02, -4.384858543821327e-02, -3.043120406068205e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.162983003186561e+00, -4.076825401982243e+00, -3.956037580390344e+00, -3.788596696261405e+00, -3.560206857450515e+00, -3.255824541943292e+00, -2.863438782880192e+00, -2.381338160323389e+00, -1.829862167762921e+00, -1.268646333422971e+00, -8.264194529679332e-01, -6.875558037819927e-01, -6.175791544996363e-01, -4.954149705144750e-01, -3.336158534807708e-01, -1.739554042576044e-01, -7.155977903992980e-02, -3.019836990670084e-02, -1.197237096162490e-02, -4.977110339965990e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.497155485731819e-06, -2.699098351378067e-06, -3.017217512866587e-06, -3.538410804931550e-06, -4.441340831146203e-06, -6.134171398699054e-06, -9.680137139925198e-06, -1.834451979499893e-05, -4.448733533114749e-05, -1.493170686234770e-04, -7.438950321659221e-04, -2.267732705972224e-03, -1.926359850758168e-03, -7.524936880937090e-03, -3.747921924870629e-02, -3.510213391630662e-01, -5.106384875518246e+00, -1.364710008473116e+02, -1.265835897216277e+04, -7.526624573923800e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
