
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_otpss_d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.615316406802451e+00, -4.525155791139649e+00, -4.398821054718696e+00, -4.223820000821167e+00, -3.985366113857099e+00, -3.668015057817836e+00, -3.259579625608818e+00, -2.758284657167404e+00, -2.183585053403271e+00, -1.593264538859106e+00, -1.030942024647061e+00, -6.861489816751755e-01, -6.096905850204687e-01, -5.183706609479533e-01, -3.646781749425984e-01, -2.239939094510590e-01, -1.223957663565772e-01, -4.151064656928382e-02, -8.645469202717910e-03, -9.561827684913580e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_otpss_d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.752810860265927e+00, -5.638864685681608e+00, -5.479186092246857e+00, -5.257967830040135e+00, -4.956485769193424e+00, -4.555149924740445e+00, -4.038347802854712e+00, -3.402539433859788e+00, -2.662559480863002e+00, -1.848493114642301e+00, -1.035379769971581e+00, -9.115375186263056e-01, -8.285979319610293e-01, -6.614712712371823e-01, -4.432774895033578e-01, -2.007650975442785e-01, -1.399554109704594e-01, -5.464371982250318e-02, -1.152078834967094e-02, -1.274901130943642e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.440598734585264e-06, -8.766028577121369e-06, -9.254085364688367e-06, -9.998799457672143e-06, -1.116273485346837e-05, -1.304351075846960e-05, -1.623306973538938e-05, -2.212920964720409e-05, -3.586200910666805e-05, -9.597198270715715e-05, -1.110405255440116e-03, 2.058760614849914e-04, -4.542749412824450e-03, -2.456047019113536e-02, -9.652800755348781e-02, -6.089883249038495e-01, -1.588933020372326e+00, -1.590454792074860e+00, -1.771383907530617e+00, -1.950933482167952e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vtau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.867800763979695e-03, 9.549716389259215e-03, 9.101956060100310e-03, 8.477359332659329e-03, 7.617523246923065e-03, 6.457633607420824e-03, 4.946327678868864e-03, 3.105966305472493e-03, 1.119940481880815e-03, -8.556469861234601e-04, 2.538728665755470e-03, 4.384502460731592e-04, 1.605623115778245e-02, 2.665644158735652e-02, 4.015078805707576e-02, 1.176222995294370e-02, 2.192063743376041e-04, 2.334465581812523e-06, 2.411974627835299e-09, 7.188268790126744e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.895571561361082e-03, -9.208168638060789e-03, -9.674350982850900e-03, -1.038075029112510e-02, -1.147701958484383e-02, -1.324586757632611e-02, -1.632979379307183e-02, -2.294018971283684e-02, -4.736040402731360e-02, -1.108811228267226e-01, -5.339025374282347e-01, -5.260954023369679e-01, -1.189038579516560e+00, -1.091632141043775e+00, -1.440492648827193e+00, -1.596252803780637e+01, 4.911739449696995e+01, -4.766114546726637e+02, -1.335442029537310e+04, -1.100627907490058e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.426670573501465e-08, -5.067059201178400e-08, -6.145657031225586e-08, -8.088057478519634e-08, -1.192799312555616e-07, -2.054167918235967e-07, -4.318068874826379e-07, -1.113393263118895e-06, -2.104804988607320e-06, -6.510357672032798e-05, 5.229124957735742e-04, 8.297984296760947e-03, -5.656040611724136e-02, 1.692338085625988e-01, -9.556022386525758e+00, 1.057645742830095e+02, -6.606573306419711e+03, -2.018222374092466e+05, -2.481765690914674e+07, -2.021259500877415e+10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_N_restr_1_v2rhotau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhotau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhotau"])
    tgt = out["v2rhotau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.101289357920641e-05, 6.551255370163086e-05, 7.247487492172921e-05, 8.356221002436740e-05, 1.018885093949664e-04, 1.335130748391695e-04, 1.898639445743956e-04, 2.841151864411650e-04, 3.199261333664607e-04, 4.477707121159804e-03, 4.107141951003226e-03, -2.868854023175522e-03, 2.839974173919268e-01, -1.839709609575390e-01, 5.949836967733898e+00, -6.156538984221034e+00, 1.010748173559940e+00, 3.238084091985833e-01, 3.854806575795604e-02, 8.632527232352142e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.888527896166379e-13, 7.380617655781376e-13, 1.016309378258253e-12, 1.595151560136381e-12, 2.998003578147587e-12, 7.191453534571725e-12, 2.373492170716664e-11, 1.134894893317619e-10, 5.128272978617457e-10, 1.249479727789544e-07, 1.608921522870412e-06, -1.263460609803807e-03, -4.491440187346112e-02, 5.873825881406275e-01, 4.952105724940616e+01, -1.647730929100047e+03, 5.922725941241615e+05, 6.028456100029401e+08, 9.008071677565887e+12, 5.698206957094234e+18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_otpss_d_N_restr_1_v2sigmatau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigmatau")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigmatau"])
    tgt = out["v2sigmatau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.253495012383838e-09, 1.332663717086944e-09, 1.448573286106579e-09, 1.615089849583472e-09, 1.835702826768125e-09, 2.030728057262041e-09, 1.672796467143436e-09, -1.351883188344024e-09, 2.081484104789360e-08, -5.874289761034563e-06, -6.909622719945319e-06, 5.010355072361041e-04, 7.514131494951315e-02, -9.400612480293012e-01, -2.554564210156665e+01, 1.843045291978893e+02, 4.446019665713300e+00, -9.251086996975097e+00, 4.863938979713467e-01, 9.913884459863621e-01]))
    err = ns.abs(tgt-ref_tgt)/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    tol = ns.full_like(tgt, ns.asarray([5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 5.000000000000000e-05, 1.000000000000000e+30]))
    assert bool(ns.all(err < tol))


def test_mgga_xc_otpss_d_N_restr_1_v2tau2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_otpss_d", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2tau2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2tau2"])
    tgt = out["v2tau2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.787583724817244e-06, -4.913670911637445e-06, -5.095046339200997e-06, -5.353943027293725e-06, -5.715854687516305e-06, -6.195507395469151e-06, -6.756738040429671e-06, -7.422415806701208e-06, -1.315740384007197e-05, 2.659451743798406e-04, -6.473197605341150e-05, -3.150109696774834e-04, -1.987819005095248e-01, 1.561215483232439e+00, 1.299469395552594e+01, -1.955554640118633e+01, -9.272488832849011e-01, -3.123492328113617e-01, -4.057945910045004e-02, -9.558080800497150e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
