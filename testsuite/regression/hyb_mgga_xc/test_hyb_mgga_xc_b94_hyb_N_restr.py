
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.005525924214539e+00, -2.989734279171585e+00, -2.963925969574274e+00, -2.921227814521835e+00, -2.850455692902295e+00, -2.734639407017313e+00, -2.551054585218572e+00, -2.277855809596573e+00, -1.913892266031632e+00, -1.491260961821035e+00, -1.042011305960714e+00, -6.232379461714387e-01, -4.970487536078890e-01, -4.273867250741208e-01, -3.324947928652610e-01, -2.266606719700992e-01, -1.449533871574119e-01, -9.338426073104435e-02, -6.208746155611564e-02, -4.219009796989558e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.152269043278870e+00, -4.192336332859721e+00, -4.231346589237117e+00, -4.250644427104846e+00, -4.207849319230467e+00, -4.021585570705481e+00, -3.588830897684315e+00, -2.923883987794664e+00, -2.212178212999756e+00, -1.563603450006465e+00, -1.048735584576672e+00, -7.914707965151504e-01, -6.839458091044179e-01, -5.714631276301156e-01, -3.773117523516752e-01, -2.174432303303457e-01, -1.079110654798905e-01, -5.219447432624182e-02, -2.789639377303487e-02, -1.623994006592749e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.155873118255884e-07, 9.136729121548134e-08, -1.905266618637159e-07, -8.481416790047753e-07, -2.424482520293754e-06, -6.220843594639137e-06, -1.476912624432669e-05, -3.163331552778179e-05, -6.751833179333113e-05, -1.833386109518962e-04, -7.837099657050485e-04, -3.724002748060596e-03, -1.846437820670970e-03, -1.922576862617752e-02, -6.660868513904958e-02, -3.551894214274506e-01, -4.214601437985804e+00, -1.166181311810368e+02, -1.032611974407226e+04, -5.635657618033125e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.962325508346746e-05, -8.102718347897145e-05, -1.644822710175149e-04, -3.293969806750818e-04, -6.416573814001529e-04, -1.173989281912245e-03, -1.864570109500570e-03, -2.331321497082542e-03, -2.354555874289241e-03, -2.268997316026568e-03, -2.688873417812994e-03, -5.762076926632007e-03, -3.880133449553562e-03, -1.030877525641694e-02, -1.076437392406344e-02, -9.914483421837504e-03, -9.196142722709914e-03, -7.702466539034945e-03, -5.908586765319600e-03, -4.351695797883912e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.088705222687350e-04, -1.231278557035864e-04, 2.351378154806298e-04, 9.225419425170656e-04, 2.200125134690663e-03, 4.354376437721156e-03, 7.131190301591864e-03, 8.993095400202130e-03, 9.053754265430782e-03, 8.645849526101101e-03, 1.007270529617331e-02, 1.845117688956456e-02, 6.073662476333012e-03, 3.285167149445729e-02, 3.570141481561613e-02, 3.307884881572061e-02, 3.311157360968037e-02, 3.002695117188629e-02, 2.359444823096153e-02, 1.740650579974337e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
