
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hse06_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.298974497596298e+00, -3.236958683744964e+00, -3.150151183352779e+00, -3.030089835320899e+00, -2.866853407380514e+00, -2.650741387680226e+00, -2.374218733442255e+00, -2.037747279291105e+00, -1.652710309918496e+00, -1.239691519334863e+00, -8.373333100366999e-01, -5.562532515294277e-01, -4.885592384522818e-01, -4.061971302611036e-01, -2.977601801912684e-01, -1.916814293235250e-01, -1.047001932936996e-01, -4.105519257033868e-02, -8.769105531426232e-03, -9.701624273199116e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hse06_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.161728634533020e+00, -4.073637399712842e+00, -3.950104870441170e+00, -3.778983908266629e+00, -3.547077122874670e+00, -3.230402023290337e+00, -2.828238699466725e+00, -2.343627652117121e+00, -1.825593457119934e+00, -1.318629420262407e+00, -8.632613926665179e-01, -6.955631289017735e-01, -6.328606777536474e-01, -5.034646815765093e-01, -3.522724463581584e-01, -1.971530463655059e-01, -1.187735451745590e-01, -5.341159751351190e-02, -1.168823028491118e-02, -1.293545713162176e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse06_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.268999674070682e-06, -2.482294137822606e-06, -2.821445840389427e-06, -3.381548878733654e-06, -4.339992920341465e-06, -6.350417302837413e-06, -1.049935577211892e-05, -2.040930961446812e-05, -4.593225494756200e-05, -1.303422408863310e-04, -6.502759443456985e-04, -2.345952741063354e-03, -3.334968655451589e-04, -8.675991496685556e-03, -3.217498235816492e-02, -2.786344178239093e-01, -1.138309011656528e+00, -8.555126934372536e-01, 6.036659646671323e-03, 1.504922962779995e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse06_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.008647039058787e-02, -1.057230154290615e-02, -1.129245352538031e-02, -1.232849423996540e-02, -1.345544312169272e-02, -1.757288074569429e-02, -2.266727868138291e-02, -2.976328551235502e-02, -3.351146651422038e-02, -8.745210918628545e-02, -3.008888080077620e-01, -4.825555767939264e-01, -5.246754093070718e-01, -9.836686380881026e-01, -1.739893802070083e+00, -3.710045536456700e+00, 5.111083534620153e-01, -3.218279675944173e+02, -1.361196238370902e+04, -1.116799133374125e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse06_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.777910107830479e-08, 3.170950155459522e-08, 3.807758124952442e-08, 4.825398920590761e-08, 5.863262701823327e-08, 1.292181838927226e-07, 2.548639989741983e-07, 5.054525609207535e-07, -1.114873319538973e-07, 6.867723740867745e-06, 3.586763553605923e-04, 1.203040554241912e-02, 2.425542519769990e-02, 1.129978861841134e-01, 2.736240205649045e-01, -4.944483296870729e+00, -2.435325370270012e+03, -4.008775519854886e+05, 1.380746114014518e+05, 2.578583509802063e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hse06_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hse06", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.286267406062263e-13, -1.521905878394054e-13, -1.902696046751382e-13, -2.433445393571876e-13, -1.806067475613091e-13, -8.416219382619875e-13, -1.109523693145704e-12, 1.314488294632324e-11, 4.580508695084721e-10, 8.708666114874004e-09, 4.306175925577134e-07, -6.390372276869734e-04, -9.407706731413754e-03, -2.609461851567678e-02, 2.259200437269802e-01, 1.850498080104119e+02, 2.694951773639086e+05, 9.865160498036335e+08, -4.600982050235026e+10, -6.593270109313759e+14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
