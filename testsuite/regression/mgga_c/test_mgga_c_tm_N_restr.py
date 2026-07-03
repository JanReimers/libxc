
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.756180712118114e-02, -3.716222560591642e-02, -3.658381278894741e-02, -3.574385251877266e-02, -3.451803064862646e-02, -3.271554115124713e-02, -3.003684463106143e-02, -2.601716813265414e-02, -2.010569931646012e-02, -1.288900928845922e-02, -1.058882620710250e-02, -4.276265422772537e-02, -5.156625873958118e-02, -3.219280554261294e-02, -1.633202948971899e-02, -4.579505279881405e-03, -3.285742354062748e-04, -3.649454157199694e-06, -3.554214054530823e-09, -1.089367188324669e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.117021547805432e-01, -1.105500631884031e-01, -1.089015653676648e-01, -1.065491037882349e-01, -1.032064321064949e-01, -9.848955898031446e-02, -9.190322594601910e-02, -8.280046307867447e-02, -7.004563741347963e-02, -5.229857307384862e-02, -4.511361545258322e-02, -8.848842536409833e-02, -8.274637458303304e-02, -7.515408986543756e-02, -5.357731784736715e-02, -2.194090782540609e-02, -2.013883307949152e-03, -2.425499483114687e-05, -2.445870535540224e-08, -7.701790110134939e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.647390365162064e-06, 1.726570541571299e-06, 1.846538070012325e-06, 2.032296587648203e-06, 2.328777636077310e-06, 2.822272941407891e-06, 3.693031069480127e-06, 5.363323002795141e-06, 9.008890765486279e-06, 1.920415699902005e-05, 9.858771662482640e-05, 3.547962432025096e-03, 1.106339649975921e-02, 2.090016383304282e-02, 4.397705857006130e-02, 1.036888204765090e-01, 1.216534104708459e-01, 4.895767794299095e-02, 6.036931069235431e-03, 1.504925291735833e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.955971326853311e-03, -1.916687614489573e-03, -1.860270184251945e-03, -1.779256459672456e-03, -1.662972669486301e-03, -1.496481068527786e-03, -1.260695487557237e-03, -9.395221569324314e-04, -5.520461326352003e-04, -2.158439387123943e-04, -7.498203834606858e-05, -8.428708641030314e-05, -1.288233134639697e-03, -9.032265967372855e-03, -6.307588467809953e-03, -1.440556444094373e-03, -9.488360233154035e-05, -1.351545213298793e-06, -1.940012107262252e-09, -8.391963544323852e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
