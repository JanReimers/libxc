
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_blyp_ea_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp_ea", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.207649663341161e+00, -4.125457041926044e+00, -4.010333322242202e+00, -3.850955616123331e+00, -3.633976691683345e+00, -3.345564094459144e+00, -2.974991631828103e+00, -2.520874338436523e+00, -1.998593349700770e+00, -1.441457298705596e+00, -8.966808718085414e-01, -5.425174432591123e-01, -4.489841272263277e-01, -3.471702919464267e-01, -2.044286773663659e-01, -6.503227581485448e-02, 4.262100951079954e-03, -3.515426585849530e-03, -9.133250130789075e-04, -1.023995112699315e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_blyp_ea_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp_ea", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.292479807929388e+00, -5.179313948541369e+00, -5.020757160504733e+00, -4.801160113972677e+00, -4.502057036873918e+00, -4.104357872778660e+00, -3.593713588906292e+00, -2.970921720601033e+00, -2.269042143944698e+00, -1.575048910509561e+00, -1.015983800705216e+00, -7.165791049996624e-01, -6.170955528271208e-01, -4.744489857029098e-01, -3.019339774893544e-01, -1.538419533609833e-01, -4.821706494066219e-02, -5.045259824926917e-03, -1.213804996257977e-03, -1.364638625433159e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_blyp_ea_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_blyp_ea", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.828027188187851e-06, -4.120396021681263e-06, -4.578573448151520e-06, -5.323532233593216e-06, -6.599632682479439e-06, -8.951729283446522e-06, -1.375006311252266e-05, -2.497569460488445e-05, -5.628112405141833e-05, -1.633210032123884e-04, -6.454534162574640e-04, -3.834944257790756e-03, -7.127764610165720e-03, -1.031460229068173e-02, -8.711421254893482e-03, 2.302624058421399e-01, 4.207153688612475e+00, 5.242563837996475e+00, -4.140628414261326e-05, -9.341264901581241e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
