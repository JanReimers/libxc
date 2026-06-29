
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_pwb6k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.411153809582365e+00, -2.366795633464966e+00, -2.304669014502550e+00, -2.218669600814597e+00, -2.101609048939846e+00, -1.946056426055977e+00, -1.746300744705841e+00, -1.501772122996168e+00, -1.221184154075652e+00, -9.231798083203246e-01, -6.269919154661864e-01, -4.292954622078125e-01, -3.526261532337862e-01, -2.900661822970579e-01, -2.132889939858091e-01, -1.364305051534012e-01, -6.744528732690931e-02, -6.717336410139423e-03, -5.269228592663599e-05, -5.814457769477978e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_pwb6k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.968246682836902e+00, -2.906952535191251e+00, -2.821073245737224e+00, -2.702131793728099e+00, -2.540122434878492e+00, -2.324688988783842e+00, -2.047998280896433e+00, -1.710256520480835e+00, -1.328542938031950e+00, -9.475032140437170e-01, -6.389196393694331e-01, -5.322123461094337e-01, -4.362953735119730e-01, -3.500452490810677e-01, -2.403142429286183e-01, -1.423043924922547e-01, -1.008862510615321e-01, -2.613837342123205e-02, -2.214914394872767e-04, -2.403128269607506e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.351182017195117e-06, -2.528740878226862e-06, -2.806934581178491e-06, -3.259191643001299e-06, -4.034054472809289e-06, -5.463938532484452e-06, -8.391494941624546e-06, -1.530637947026574e-05, -3.506883108842591e-05, -1.073071464914474e-04, -4.805716886709651e-04, 2.978860988112774e-03, 1.917190675732061e-03, -6.276417129714724e-03, -3.103489568115028e-02, -1.907221321363560e-01, 7.841210589766203e-01, 3.878206072589150e+01, 4.126515670784654e+01, 3.453283951422294e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pwb6k_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pwb6k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.226964846428949e-04, -3.269644978775100e-04, -3.328324728582951e-04, -3.406548761455244e-04, -3.504667839384237e-04, -3.611770546861238e-04, -3.686168506755100e-04, -3.620383930809722e-04, -3.238687518667765e-04, -2.584769166846160e-04, -3.457006863974456e-04, -5.545669347757469e-03, -1.172997277117937e-02, -7.987630758632536e-03, -4.559640792162645e-03, -1.684230932077708e-03, -2.900115080352167e-04, -1.806507346166227e-05, -2.740557952246206e-07, -5.358950255987499e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
