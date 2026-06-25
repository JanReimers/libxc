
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.191320463228494e-03, -1.810722391227280e-03, -1.435075931847205e-03, -1.244724283664761e-03, -1.669846541694671e-03, -3.620574865442795e-03, -8.783871662716707e-03, -1.969394432552379e-02, -3.869195785293154e-02, -6.194941357510573e-02, -6.348296847523896e-02, -3.419876025458950e-03, -5.228972584062481e-03, -6.507934133315721e-03, -2.819811431746776e-02, -3.249911772649693e-02, 6.599224248583457e-02, 7.785039764303173e-02, 2.281574791628239e-02, 2.817612852636973e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.145711355106351e-02, -2.447819327959238e-02, -1.460219191728787e-02, -8.601883002019242e-04, 1.761734664977298e-02, 4.078594757244986e-02, 6.591290717307066e-02, 8.556906570890624e-02, 8.849386566616696e-02, 5.104396955207368e-02, 4.746451252271550e-03, 2.942253646450742e-02, -4.666392645968971e-02, 3.884876219925565e-02, 4.121394406324703e-02, -9.378276835889238e-02, -1.247104899720596e-01, 7.398180367286891e-02, 2.941030090270197e-02, 3.736620907612763e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.133427624524000e-07, 2.587126048564190e-07, 1.647827835559275e-07, -5.303124929997006e-09, -3.322444325012250e-07, -1.004067055500407e-06, -2.492670794643414e-06, -6.132034857918031e-06, -1.650504629428384e-05, -4.800238255989067e-05, -2.005624978179920e-04, -2.660650192011737e-03, 1.518809948273718e-02, -1.713764977307505e-02, -6.913353251171146e-02, 2.999744013523856e-01, 1.383771514515243e+01, 5.380701134972735e+01, 8.819925964423507e+01, 1.100215826785474e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
