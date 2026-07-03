
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_scan_e0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_scan_e0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.983194557119898e-02, -6.897711577212302e-02, -6.775953935309348e-02, -6.603302812705894e-02, -6.360126779024344e-02, -6.021195055554012e-02, -5.556948488720159e-02, -4.940693080494008e-02, -4.172837885550414e-02, -3.354050500639884e-02, -2.960160357161574e-02, -4.818697600223078e-02, -5.425632300840673e-02, -4.224893848110253e-02, -3.016590735348592e-02, -1.881992735692771e-02, -9.314000117619840e-03, -3.049829182202831e-03, -4.765057136709022e-04, -2.375345719458498e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_scan_e0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_scan_e0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.238818614842984e-01, -1.227613265082889e-01, -1.211439931325195e-01, -1.188071182782555e-01, -1.154273935541884e-01, -1.105399963653877e-01, -1.035005531183389e-01, -9.352217285698144e-02, -8.007921733363224e-02, -6.461631084883449e-02, -5.661415296775410e-02, -8.015083332869236e-02, -7.877284236338414e-02, -7.043725211096286e-02, -5.419195198253586e-02, -3.483726075676328e-02, -1.733992813465133e-02, -5.740508577695787e-03, -9.204485252450304e-04, -4.693313750333888e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_scan_e0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_scan_e0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.638944100090599e-07, 5.979339202597505e-07, 6.502559399036428e-07, 7.329757739688888e-07, 8.690298576162491e-07, 1.105486700394822e-06, 1.549014568735929e-06, 2.474289614805008e-06, 4.736925077345446e-06, 1.222029928521036e-05, 6.969377941886800e-05, 2.300884411177751e-03, 7.236991681143294e-03, 9.245971646762311e-03, 2.050182450347019e-02, 7.700253428740390e-02, 4.667433567137935e-01, 4.776388718907619e+00, 8.711502438826328e+01, 3.349461040339585e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
