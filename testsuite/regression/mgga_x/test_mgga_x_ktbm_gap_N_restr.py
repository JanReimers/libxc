
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_gap_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_gap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.162681254033946e+00, -5.069000635763534e+00, -4.937543170290929e+00, -4.754959136235692e+00, -4.504852835204091e+00, -4.168171566144443e+00, -3.723023743240756e+00, -3.138487439540221e+00, -2.356468996537858e+00, -1.385165770436963e+00, -6.503976615460880e-01, -4.439156628542982e-01, -5.876585698494083e-01, -5.161486814772572e-01, -3.202461603250049e-01, -1.295476239660961e-01, -4.483203476896348e-02, -1.350278547563073e-02, -2.782736456032938e-03, -3.082521590552142e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_gap_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_gap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.995316146890125e+00, -5.866441061361785e+00, -5.686823953544264e+00, -5.440265659417165e+00, -5.109778133779093e+00, -4.683860613492377e+00, -4.172256589623258e+00, -3.634259018554042e+00, -3.131030923972400e+00, -2.251051122970946e+00, -1.060913958766227e+00, -8.378675194296034e-01, -9.143658855879228e-01, -7.133320479246567e-01, -5.092700918436281e-01, -2.035215647123710e-01, -5.777985143581348e-02, -1.632087487160629e-02, -3.343724599979777e-03, -3.708830057292293e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_gap_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_gap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.216277822006924e-05, -1.316486858428241e-05, -1.474571821994730e-05, -1.733948912515851e-05, -2.183530230710687e-05, -3.023294043210153e-05, -4.749487036339298e-05, -8.675631523508010e-05, -1.790212113785871e-04, -3.688431337101553e-04, -9.751065409397187e-04, -6.656900577824390e-03, -3.181230661535153e-02, -7.276621518586111e-02, -1.858264450453095e-01, -4.262183475190224e-01, -1.367243680686679e+00, -1.129666887151090e+01, -2.675709601672609e+02, -2.262224251282099e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_gap_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_gap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.987275993836756e-03, 6.346761944796771e-03, 6.899330425559620e-03, 7.772618865401930e-03, 9.206201790285772e-03, 1.167759559876507e-02, 1.616709270071280e-02, 2.440654613660964e-02, 3.604434359738488e-02, 3.458488505425612e-02, 1.759959198067747e-02, 2.865715353920454e-02, 8.620204576868275e-02, 1.291648430580772e-01, 1.734137092724685e-01, 7.533746074699857e-02, 1.400712155352588e-02, 2.903721314190980e-03, 5.923647755946615e-04, 6.866129823589572e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
