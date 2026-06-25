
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.411153809582365e+00, -2.366795633464967e+00, -2.304669014502551e+00, -2.218669600814596e+00, -2.101609048939846e+00, -1.946056426055977e+00, -1.746300744705841e+00, -1.501772122996168e+00, -1.221184154075652e+00, -9.231798083203248e-01, -6.269919154661865e-01, -4.292954622078125e-01, -3.526261532337862e-01, -2.900661822970579e-01, -2.132889939858091e-01, -1.364305051534012e-01, -6.744528732690934e-02, -6.717336410139421e-03, -5.269228592663601e-05, -5.814457769477979e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.968246682836902e+00, -2.906952535191251e+00, -2.821073245737224e+00, -2.702131793728099e+00, -2.540122434878493e+00, -2.324688988783843e+00, -2.047998280896433e+00, -1.710256520480835e+00, -1.328542938031950e+00, -9.475032140437170e-01, -6.389196393694336e-01, -5.322123461094337e-01, -4.362953735119730e-01, -3.500452490810678e-01, -2.403142429286184e-01, -1.423043924922547e-01, -1.008862510615321e-01, -2.613837342123204e-02, -2.214914394872738e-04, -2.403128269606376e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.351182017195117e-06, -2.528740878226863e-06, -2.806934581178492e-06, -3.259191643001299e-06, -4.034054472809292e-06, -5.463938532484450e-06, -8.391494941624550e-06, -1.530637947026574e-05, -3.506883108842589e-05, -1.073071464914474e-04, -4.805716886709650e-04, 2.978860988112781e-03, 1.917190675732067e-03, -6.276417129714719e-03, -3.103489568115028e-02, -1.907221321363559e-01, 7.841210589766161e-01, 3.878206072589152e+01, 4.126515670784612e+01, 3.453283951419719e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.226964846428949e-04, -3.269644978775101e-04, -3.328324728582953e-04, -3.406548761455246e-04, -3.504667839384238e-04, -3.611770546861239e-04, -3.686168506755104e-04, -3.620383930809726e-04, -3.238687518667766e-04, -2.584769166846161e-04, -3.457006863974457e-04, -5.545669347757474e-03, -1.172997277117937e-02, -7.987630758632545e-03, -4.559640792162647e-03, -1.684230932077709e-03, -2.900115080352166e-04, -1.806507346166228e-05, -2.740557952246207e-07, -5.358950255987504e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
