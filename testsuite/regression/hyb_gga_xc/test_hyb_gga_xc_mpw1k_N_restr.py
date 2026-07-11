
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpw1k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1k", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.543925549716573e+00, -2.496202828909843e+00, -2.429349590075176e+00, -2.336779113302204e+00, -2.210721042287960e+00, -2.043120827613258e+00, -1.827771009704160e+00, -1.564137100007543e+00, -1.262418501060715e+00, -9.458122116649819e-01, -6.376161458859462e-01, -4.269557007126811e-01, -3.761629041074044e-01, -3.096954324553164e-01, -2.217988661567895e-01, -1.385206456149042e-01, -7.798171733982200e-02, -2.039523343893816e-02, -3.927967864408429e-04, -9.641796191884266e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpw1k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1k", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.205212187207370e+00, -3.139324679038817e+00, -3.046949975868085e+00, -2.918887937422862e+00, -2.744194475441617e+00, -2.511344457771845e+00, -2.211120138777604e+00, -1.842177145157465e+00, -1.420079912205505e+00, -9.905905463129614e-01, -6.505129821558775e-01, -5.449640268758758e-01, -4.903041318748949e-01, -3.963187676698857e-01, -2.697266409052755e-01, -1.426325664931883e-01, -7.303096523546954e-02, -5.235279054251694e-02, -1.446418828326620e-03, -3.511768472021039e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw1k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1k", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.779513578577332e-06, -1.924749168647807e-06, -2.153626265993340e-06, -2.528796402175233e-06, -3.179142989007575e-06, -4.399181508870071e-06, -6.955724070699752e-06, -1.319859135398753e-05, -3.196975947461182e-05, -1.064302268316114e-04, -5.200858980467757e-04, -1.007724835479350e-03, 5.449392623567383e-04, -2.553482455806725e-03, -1.921245837114555e-02, -2.163939438498522e-01, -2.090382012473978e+00, 5.669516252855205e+01, 2.512183246863871e+02, 4.706955356395792e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw1k_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.079742758657567e-03, -7.402250883490794e-03, -7.891534525804062e-03, -8.651189381732850e-03, -9.870088859110209e-03, -1.191913429042528e-02, -1.559558121252383e-02, -2.280586200107904e-02, -3.867830621679315e-02, -7.832028265727971e-02, -1.951211571837884e-01, -3.338163870049939e-01, -3.805640536184052e-01, -7.046270033740822e-01, -2.060725663511231e+00, -8.157574782552045e+00, 4.536880128082822e+01, -8.725799031119485e+02, -1.353372147192533e+04, -2.407767440395179e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw1k_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.421979429390933e-08, 1.615497776183890e-08, 1.939399057621251e-08, 2.518220249055440e-08, 3.653494645388090e-08, 6.192959796285300e-08, 1.301934664411638e-07, 3.665431665173309e-07, 1.518507198661456e-06, 1.036838183017936e-05, 1.872574239529380e-04, 5.945438070386121e-03, 9.465588380013212e-03, 6.311986073274636e-02, 8.902237804539883e-01, 2.508036458591737e+01, -4.711758390041679e+03, 7.448661122676807e+05, 3.225186280356192e+09, 4.449793191097432e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw1k_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1k", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.068992579313823e-14, -2.296573873553940e-14, -2.617414397833712e-14, -2.985722115514923e-14, -2.867174257743939e-14, 1.815331435667512e-14, 4.685707117145095e-13, 5.796003145083479e-12, 1.135559936186935e-10, 5.126829479321849e-09, 5.989797693343402e-07, -3.834076112467658e-04, -5.128266633335671e-03, -2.200800715006019e-02, -5.967851081347917e-01, -1.461161263454565e+01, 5.093816608316904e+05, -6.971750318129267e+09, -1.197416031317105e+15, -1.284540968308962e+21]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
