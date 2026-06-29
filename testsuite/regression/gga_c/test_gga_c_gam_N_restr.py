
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.145711355106319e-02, -2.447819327959262e-02, -1.460219191728780e-02, -8.601883002018402e-04, 1.761734664977207e-02, 4.078594757244930e-02, 6.591290717307091e-02, 8.556906570890524e-02, 8.849386566616749e-02, 5.104396955207378e-02, 4.746451252268802e-03, 2.942253646450703e-02, -4.666392645968973e-02, 3.884876219925529e-02, 4.121394406324673e-02, -9.378276835889054e-02, -1.247104899720605e-01, 7.398180367286881e-02, 2.941030090270225e-02, 3.736620907612798e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.133427624524027e-07, 2.587126048564180e-07, 1.647827835559258e-07, -5.303124930007240e-09, -3.322444325012252e-07, -1.004067055500417e-06, -2.492670794643470e-06, -6.132034857917983e-06, -1.650504629428398e-05, -4.800238255989017e-05, -2.005624978179894e-04, -2.660650192011756e-03, 1.518809948273719e-02, -1.713764977307492e-02, -6.913353251171203e-02, 2.999744013523852e-01, 1.383771514515246e+01, 5.380701134972819e+01, 8.819925964418378e+01, 1.100215826751454e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
