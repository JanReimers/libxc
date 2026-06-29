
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.756180712118114e-02, -3.716222560591643e-02, -3.658381278894741e-02, -3.574385251877267e-02, -3.451803064862645e-02, -3.271554115124713e-02, -3.003684463106142e-02, -2.601716813265413e-02, -2.010569931646012e-02, -1.288900928845921e-02, -1.058882620710250e-02, -4.276265422772536e-02, -5.156625873958118e-02, -3.219280554261295e-02, -1.633202948971900e-02, -4.579505279881400e-03, -3.285742354062693e-04, -3.649454157195460e-06, -3.554214054097143e-09, -1.089367711759055e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.117021547805432e-01, -1.105500631884030e-01, -1.089015653676648e-01, -1.065491037882348e-01, -1.032064321064948e-01, -9.848955898031443e-02, -9.190322594601906e-02, -8.280046307867442e-02, -7.004563741347965e-02, -5.229857307384863e-02, -4.511361545258325e-02, -8.848842536409833e-02, -8.274637458303304e-02, -7.515408986543758e-02, -5.357731784736717e-02, -2.194090782540609e-02, -2.013883307949133e-03, -2.425499483115112e-05, -2.445870534934839e-08, -7.701794356542382e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.647390365162063e-06, 1.726570541571298e-06, 1.846538070012324e-06, 2.032296587648202e-06, 2.328777636077308e-06, 2.822272941407891e-06, 3.693031069480125e-06, 5.363323002795136e-06, 9.008890765486282e-06, 1.920415699902007e-05, 9.858771662482648e-05, 3.547962432025095e-03, 1.106339649975921e-02, 2.090016383304281e-02, 4.397705857006131e-02, 1.036888204765090e-01, 1.216534104708453e-01, 4.895767794299453e-02, 6.036931069020590e-03, 1.504923927282413e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.955971326853308e-03, -1.916687614489572e-03, -1.860270184251944e-03, -1.779256459672455e-03, -1.662972669486300e-03, -1.496481068527785e-03, -1.260695487557236e-03, -9.395221569324295e-04, -5.520461326352003e-04, -2.158439387123946e-04, -7.498203834606857e-05, -8.428708641030311e-05, -1.288233134639695e-03, -9.032265967372853e-03, -6.307588467809955e-03, -1.440556444094367e-03, -9.488360233153672e-05, -1.351545213301016e-06, -1.940012107262252e-09, -8.391945630194333e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
