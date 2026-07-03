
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.260987201672512e+00, -4.176561783081471e+00, -4.058286200495779e+00, -3.894497938421472e+00, -3.671429519623937e+00, -3.374792674818587e+00, -2.993552985756318e+00, -2.526761505660350e+00, -1.992287290762117e+00, -1.415391860050200e+00, -8.970538003575595e-01, -5.812382213796582e-01, -5.086782585729411e-01, -4.372329463698039e-01, -3.073554915517919e-01, -1.852387240239408e-01, -9.316454605831818e-02, -3.183291239870992e-02, -6.653714612843490e-03, -7.360330762048727e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.566719434966405e+00, -5.452177511205057e+00, -5.291588377174565e+00, -5.068941418784589e+00, -4.765132614649684e+00, -4.359803238647232e+00, -3.835614790952624e+00, -3.184459687337275e+00, -2.403004761099590e+00, -1.420975828503450e+00, -9.740152661456527e-01, -7.398953718032940e-01, -6.897515222249047e-01, -5.616340906011199e-01, -3.298980283569975e-01, -1.940724256578786e-01, -1.082483640403646e-01, -4.161278835906627e-02, -8.863279862161831e-03, -9.813655708734062e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.253375007840825e-06, -1.360330110258592e-06, -1.530573152930817e-06, -1.814132678481514e-06, -2.319061037390026e-06, -3.313186986555197e-06, -5.605601293510398e-06, -1.254314300253702e-05, -4.790726225365076e-05, -4.379459303593143e-04, -6.969723442866762e-04, -4.126681311974444e-03, -1.186951767148006e-02, -5.555329358737177e-02, -2.066657322498362e-01, -3.247586026137807e-01, -1.165254020811160e+00, -1.873990384455768e+00, -2.270606462411517e+00, -2.508478126025158e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.408022275692582e-05, 5.982781711337221e-05, 6.922520554121911e-05, 8.548889665818323e-05, 1.160523747422321e-04, 1.807703906683385e-04, 3.436072210120092e-04, 8.678107125703516e-04, 3.233779710432955e-03, 1.629019633475839e-02, 1.245686129087305e-03, 1.423390380379467e-03, 1.730930596169316e-02, 7.492099721222531e-02, 8.650584666073394e-02, 5.279574063207326e-03, 9.390541898300078e-04, 4.707883399859687e-07, 3.058244215664386e-12, 7.730799967565832e-20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
