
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.162681254033946e+00, -5.069000635763533e+00, -4.937543170290929e+00, -4.754959136235691e+00, -4.504852835204091e+00, -4.168171566144444e+00, -3.723023743240756e+00, -3.138487439540220e+00, -2.356468996537857e+00, -1.385165770436963e+00, -6.503976615460878e-01, -4.439156628542981e-01, -5.876585698494080e-01, -5.161486814772572e-01, -3.202461603250049e-01, -1.295476239660961e-01, -4.483203476896346e-02, -1.350278547563073e-02, -2.782736456032936e-03, -3.082521590552142e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.995316146890125e+00, -5.866441061361785e+00, -5.686823953544264e+00, -5.440265659417165e+00, -5.109778133779092e+00, -4.683860613492378e+00, -4.172256589623257e+00, -3.634259018554040e+00, -3.131030923972401e+00, -2.251051122970947e+00, -1.060913958766226e+00, -8.378675194296029e-01, -9.143658855879222e-01, -7.133320479246565e-01, -5.092700918436284e-01, -2.035215647123710e-01, -5.777985143581341e-02, -1.632087487160630e-02, -3.343724599979773e-03, -3.708830057292293e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.216277822006923e-05, -1.316486858428240e-05, -1.474571821994730e-05, -1.733948912515851e-05, -2.183530230710687e-05, -3.023294043210152e-05, -4.749487036339296e-05, -8.675631523508006e-05, -1.790212113785871e-04, -3.688431337101553e-04, -9.751065409397181e-04, -6.656900577824391e-03, -3.181230661535151e-02, -7.276621518586109e-02, -1.858264450453095e-01, -4.262183475190222e-01, -1.367243680686678e+00, -1.129666887151089e+01, -2.675709601672607e+02, -2.262224251282098e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.987275993836748e-03, 6.346761944796768e-03, 6.899330425559627e-03, 7.772618865401922e-03, 9.206201790285770e-03, 1.167759559876507e-02, 1.616709270071279e-02, 2.440654613660962e-02, 3.604434359738486e-02, 3.458488505425612e-02, 1.759959198067748e-02, 2.865715353920450e-02, 8.620204576868272e-02, 1.291648430580771e-01, 1.734137092724684e-01, 7.533746074699860e-02, 1.400712155352588e-02, 2.903721314190993e-03, 5.923647755946595e-04, 6.866129823589575e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
