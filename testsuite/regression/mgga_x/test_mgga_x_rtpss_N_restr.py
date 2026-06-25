
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_rtpss_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.765559893938372e+00, -4.669155243381324e+00, -4.534038400413186e+00, -4.346810582622814e+00, -4.091592752775294e+00, -3.751808463365331e+00, -3.314624724651597e+00, -2.779845726882320e+00, -2.175873340098919e+00, -1.578661533443832e+00, -1.039988240139478e+00, -6.497992092011927e-01, -5.606389817179276e-01, -4.823772871748014e-01, -3.454145842379745e-01, -2.277154094743145e-01, -1.309138511945197e-01, -4.238120640772888e-02, -8.774367452886235e-03, -9.701687044429633e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_rtpss_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.742747981661116e+00, -5.634272953806360e+00, -5.482088064919678e+00, -5.270823131962847e+00, -4.981795024904839e+00, -4.594012497763099e+00, -4.086079831182569e+00, -3.436839365646862e+00, -2.621901429997714e+00, -1.664236644730433e+00, -9.377338510813350e-01, -8.297381503547778e-01, -7.277444160218713e-01, -5.809917192749801e-01, -3.877230980043991e-01, -1.664663654999102e-01, -1.582855816097800e-01, -5.650827521030478e-02, -1.169915660384832e-02, -1.293558272590618e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rtpss_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.741240331436668e-05, -1.793814374422614e-05, -1.871069401302840e-05, -1.985450818090280e-05, -2.156473720830786e-05, -2.416109170019454e-05, -2.826305988994124e-05, -3.591424701357022e-05, -6.069929868511643e-05, -2.194765378510722e-04, -1.368184453590770e-03, -2.743623306267005e-03, -1.614814638912366e-02, -4.791415942307457e-02, -9.930714103042845e-02, -7.637752576150942e-01, -1.104263534416447e+00, -9.182991685337621e-13, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rtpss_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.468889925564110e-02, 2.391485114196403e-02, 2.282937483429563e-02, 2.132406954634408e-02, 1.927098867757449e-02, 1.654300822817220e-02, 1.307763814410163e-02, 9.044589797893221e-03, 5.166653623493393e-03, 2.743327848985496e-03, 2.036280896907294e-03, -2.151362311711784e-04, 9.435344967819274e-03, 3.903619778224806e-02, 2.020412348454946e-02, 3.740107650185016e-03, 1.806085458132134e-05, 2.491020263684984e-21, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
