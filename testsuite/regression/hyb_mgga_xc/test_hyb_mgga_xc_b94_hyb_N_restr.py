
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_b94_hyb_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b94_hyb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.005525924214537e+00, -2.989734279171586e+00, -2.963925969574274e+00, -2.921227814521835e+00, -2.850455692902295e+00, -2.734639407017314e+00, -2.551054585218573e+00, -2.277855809596574e+00, -1.913892266031632e+00, -1.491260961821036e+00, -1.042011305960714e+00, -6.232379461714388e-01, -4.970487536078889e-01, -4.273867250741209e-01, -3.324947928652608e-01, -2.266606719700993e-01, -1.449533871574120e-01, -9.338426073104435e-02, -6.208746155611581e-02, -4.219009796989562e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_b94_hyb_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b94_hyb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.152269043278867e+00, -4.192336332859726e+00, -4.231346589237117e+00, -4.250644427104846e+00, -4.207849319230466e+00, -4.021585570705482e+00, -3.588830897684317e+00, -2.923883987794666e+00, -2.212178212999754e+00, -1.563603450006465e+00, -1.048735584576671e+00, -7.914707965151506e-01, -6.839458091044177e-01, -5.714631276301159e-01, -3.773117523516751e-01, -2.174432303303456e-01, -1.079110654798904e-01, -5.219447432624180e-02, -2.789639377303491e-02, -1.623994006592751e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b94_hyb_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b94_hyb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.155873118255895e-07, 9.136729121547419e-08, -1.905266618637143e-07, -8.481416790047748e-07, -2.424482520293743e-06, -6.220843594639125e-06, -1.476912624432677e-05, -3.163331552778179e-05, -6.751833179333146e-05, -1.833386109518966e-04, -7.837099657050501e-04, -3.724002748060624e-03, -1.846437820670966e-03, -1.922576862617751e-02, -6.660868513904963e-02, -3.551894214274519e-01, -4.214601437985816e+00, -1.166181311810367e+02, -1.032611974407231e+04, -5.635657618033134e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b94_hyb_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b94_hyb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.962325508346752e-05, -8.102718347897334e-05, -1.644822710175137e-04, -3.293969806750825e-04, -6.416573814001496e-04, -1.173989281912239e-03, -1.864570109500580e-03, -2.331321497082540e-03, -2.354555874289259e-03, -2.268997316026571e-03, -2.688873417813001e-03, -5.762076926632026e-03, -3.880133449553561e-03, -1.030877525641694e-02, -1.076437392406346e-02, -9.914483421837544e-03, -9.196142722709940e-03, -7.702466539034945e-03, -5.908586765319618e-03, -4.351695797883915e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b94_hyb_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b94_hyb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.088705222687371e-04, -1.231278557035792e-04, 2.351378154806251e-04, 9.225419425170684e-04, 2.200125134690644e-03, 4.354376437721133e-03, 7.131190301591902e-03, 8.993095400202124e-03, 9.053754265430853e-03, 8.645849526101109e-03, 1.007270529617334e-02, 1.845117688956463e-02, 6.073662476333008e-03, 3.285167149445733e-02, 3.570141481561621e-02, 3.307884881572079e-02, 3.311157360968049e-02, 3.002695117188631e-02, 2.359444823096160e-02, 1.740650579974339e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
