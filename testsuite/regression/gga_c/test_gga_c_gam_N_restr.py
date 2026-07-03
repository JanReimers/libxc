
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_gam_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gam", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.191320463228522e-03, -1.810722391227308e-03, -1.435075931847246e-03, -1.244724283664816e-03, -1.669846541694622e-03, -3.620574865442872e-03, -8.783871662716915e-03, -1.969394432552386e-02, -3.869195785293164e-02, -6.194941357510551e-02, -6.348296847523899e-02, -3.419876025458967e-03, -5.228972584062515e-03, -6.507934133315706e-03, -2.819811431746776e-02, -3.249911772649692e-02, 6.599224248583466e-02, 7.785039764303174e-02, 2.281574791628244e-02, 2.817612852636978e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_gam_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gam", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.145711355106312e-02, -2.447819327959255e-02, -1.460219191728779e-02, -8.601883002018415e-04, 1.761734664977224e-02, 4.078594757244944e-02, 6.591290717307099e-02, 8.556906570890530e-02, 8.849386566616749e-02, 5.104396955207378e-02, 4.746451252268802e-03, 2.942253646450707e-02, -4.666392645968975e-02, 3.884876219925531e-02, 4.121394406324674e-02, -9.378276835889054e-02, -1.247104899720604e-01, 7.398180367286880e-02, 2.941030090270225e-02, 3.736620907612798e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_gam_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_gam", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.133427624524029e-07, 2.587126048564177e-07, 1.647827835559258e-07, -5.303124930007437e-09, -3.322444325012250e-07, -1.004067055500417e-06, -2.492670794643471e-06, -6.132034857917981e-06, -1.650504629428397e-05, -4.800238255989016e-05, -2.005624978179894e-04, -2.660650192011755e-03, 1.518809948273718e-02, -1.713764977307492e-02, -6.913353251171200e-02, 2.999744013523852e-01, 1.383771514515246e+01, 5.380701134972818e+01, 8.819925964418378e+01, 1.100215826751454e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
