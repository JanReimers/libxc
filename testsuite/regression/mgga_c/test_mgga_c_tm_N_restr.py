
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_tm_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.756180712118112e-02, -3.716222560591640e-02, -3.658381278894738e-02, -3.574385251877261e-02, -3.451803064862643e-02, -3.271554115124712e-02, -3.003684463106139e-02, -2.601716813265411e-02, -2.010569931646009e-02, -1.288900928845923e-02, -1.058882620710251e-02, -4.276265422772537e-02, -5.156625873958119e-02, -3.219280554261295e-02, -1.633202948971899e-02, -4.579505279881412e-03, -3.285742354062679e-04, -3.649454157199516e-06, -3.554214054530823e-09, -1.089368833294629e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_tm_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.117021547805432e-01, -1.105500631884031e-01, -1.089015653676648e-01, -1.065491037882348e-01, -1.032064321064948e-01, -9.848955898031445e-02, -9.190322594601910e-02, -8.280046307867442e-02, -7.004563741347961e-02, -5.229857307384866e-02, -4.511361545258322e-02, -8.848842536409833e-02, -8.274637458303304e-02, -7.515408986543759e-02, -5.357731784736718e-02, -2.194090782540608e-02, -2.013883307949135e-03, -2.425499483113055e-05, -2.445870535089075e-08, -7.701798900741331e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tm_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.647390365162064e-06, 1.726570541571300e-06, 1.846538070012326e-06, 2.032296587648203e-06, 2.328777636077309e-06, 2.822272941407892e-06, 3.693031069480130e-06, 5.363323002795141e-06, 9.008890765486284e-06, 1.920415699902009e-05, 9.858771662482641e-05, 3.547962432025094e-03, 1.106339649975920e-02, 2.090016383304284e-02, 4.397705857006135e-02, 1.036888204765089e-01, 1.216534104708437e-01, 4.895767794295449e-02, 6.036931068834240e-03, 1.504923443002550e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tm_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tm", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.955971326853310e-03, -1.916687614489575e-03, -1.860270184251946e-03, -1.779256459672457e-03, -1.662972669486301e-03, -1.496481068527786e-03, -1.260695487557239e-03, -9.395221569324315e-04, -5.520461326352014e-04, -2.158439387123955e-04, -7.498203834606894e-05, -8.428708641030326e-05, -1.288233134639697e-03, -9.032265967372870e-03, -6.307588467809966e-03, -1.440556444094374e-03, -9.488360233154032e-05, -1.351545213304352e-06, -1.940012107262252e-09, -8.391981458453373e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
