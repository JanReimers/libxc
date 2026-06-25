
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_ms2h_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_ms2h", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.260987201672512e+00, -4.176561783081472e+00, -4.058286200495780e+00, -3.894497938421472e+00, -3.671429519623938e+00, -3.374792674818587e+00, -2.993552985756319e+00, -2.526761505660351e+00, -1.992287290762117e+00, -1.415391860050201e+00, -8.970538003575598e-01, -5.812382213796582e-01, -5.086782585729411e-01, -4.372329463698039e-01, -3.073554915517919e-01, -1.852387240239409e-01, -9.316454605831821e-02, -3.183291239870992e-02, -6.653714612843492e-03, -7.360330762048729e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_ms2h_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_ms2h", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.566719434966405e+00, -5.452177511205057e+00, -5.291588377174565e+00, -5.068941418784588e+00, -4.765132614649685e+00, -4.359803238647232e+00, -3.835614790952624e+00, -3.184459687337276e+00, -2.403004761099590e+00, -1.420975828503449e+00, -9.740152661456531e-01, -7.398953718032940e-01, -6.897515222249047e-01, -5.616340906011200e-01, -3.298980283569975e-01, -1.940724256578787e-01, -1.082483640403647e-01, -4.161278835906625e-02, -8.863279862161831e-03, -9.813655708734062e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_ms2h_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_ms2h", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.253375007840825e-06, -1.360330110258593e-06, -1.530573152930818e-06, -1.814132678481519e-06, -2.319061037390019e-06, -3.313186986555198e-06, -5.605601293510392e-06, -1.254314300253706e-05, -4.790726225365074e-05, -4.379459303593142e-04, -6.969723442866763e-04, -4.126681311974442e-03, -1.186951767148007e-02, -5.555329358737179e-02, -2.066657322498362e-01, -3.247586026137794e-01, -1.165254020811161e+00, -1.873990384455818e+00, -2.270606462412648e+00, -2.508478126029956e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_ms2h_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_ms2h", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.408022275692565e-05, 5.982781711337317e-05, 6.922520554122215e-05, 8.548889665819063e-05, 1.160523747422257e-04, 1.807703906683381e-04, 3.436072210120061e-04, 8.678107125703607e-04, 3.233779710432950e-03, 1.629019633475840e-02, 1.245686129087305e-03, 1.423390380379465e-03, 1.730930596169317e-02, 7.492099721222535e-02, 8.650584666073399e-02, 5.279574063207197e-03, 9.390541898300152e-04, 4.707883399859166e-07, 3.058244215713207e-12, 7.730799933591079e-20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
