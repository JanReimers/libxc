
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_wpbeh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wpbeh", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.292398196293909e+00, -4.211101341259033e+00, -4.097352174201795e+00, -3.940125347461305e+00, -3.726555096110614e+00, -3.444204890560074e+00, -3.083686607574327e+00, -2.646333748714138e+00, -2.147486892536878e+00, -1.611841810444458e+00, -1.080743451988260e+00, -6.638182078835358e-01, -5.612351870859154e-01, -4.723482480589725e-01, -3.508747273311197e-01, -2.285137228944331e-01, -1.202086557224197e-01, -4.235119027115774e-02, -8.774367436810288e-03, -9.701687026654696e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_wpbeh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wpbeh", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.352044541819097e+00, -5.235881470061516e+00, -5.073046692706143e+00, -4.847619081206864e+00, -4.542415438068647e+00, -4.126213854073011e+00, -3.599135272719483e+00, -2.967378894819919e+00, -2.299999185839745e+00, -1.657938828307195e+00, -1.067210549875036e+00, -7.891467835869974e-01, -7.138368533120081e-01, -5.460815494594862e-01, -3.692603894398948e-01, -2.107088098534711e-01, -1.361869120822677e-01, -5.601698695417556e-02, -1.169915658241372e-02, -1.293558270220626e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_wpbeh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wpbeh", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.982400988383994e-06, -4.330889924420879e-06, -4.882543760991147e-06, -5.788742099308724e-06, -7.334197108418335e-06, -1.049106516384048e-05, -1.694928177590728e-05, -3.216511896550418e-05, -7.107595667981540e-05, -1.976555094487322e-04, -9.955458724600632e-04, -7.698861972421404e-03, -1.280850312645185e-02, -3.110262116266993e-02, -9.288109312246152e-02, -5.032215087462116e-01, -1.633131202476441e+00, -1.016876075690424e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_wpbeh_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wpbeh", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.306765582579622e-02, -1.368446265181230e-02, -1.459577126072354e-02, -1.589700950605087e-02, -1.726300547308798e-02, -2.246953033936608e-02, -2.865904037217696e-02, -3.653749193991431e-02, -3.641169418929036e-02, -8.990355247984858e-02, -3.091400275586807e-01, -6.112632316858126e-01, -7.110579737869128e-01, -1.218591584968023e+00, -1.138099891160589e+00, 3.011635442781980e+00, 1.383485073943412e+01, -3.744628314640048e+02, -1.365370820481155e+04, -1.116831695583016e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_wpbeh_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wpbeh", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.332588437590199e-08, 3.798806580934568e-08, 4.548796584608851e-08, 5.722757244344213e-08, 6.734521666048612e-08, 1.519400773816151e-07, 2.904543414667080e-07, 4.989527985903492e-07, -1.176900671280212e-06, -1.548897548938198e-06, 2.336225575121690e-04, 1.496805351603118e-02, 4.917338255013087e-02, 1.361156173481948e-01, -6.586966756967255e-01, -4.843408459052576e+01, -4.071441060518702e+03, -4.635007307709849e+05, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_wpbeh_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_wpbeh", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.944464835803053e-14, -4.238199605786994e-14, -4.115895776520766e-14, -6.570120786438700e-15, 3.245208288154467e-13, 1.785422265839282e-13, 2.777573198808702e-12, 4.058211552627681e-11, 8.618638649370816e-10, 1.861402507832303e-08, 1.578370974353466e-06, 1.289086025425988e-04, -2.837856725886488e-03, 2.156363644140491e-02, 2.362361412191293e+00, 5.679844757800944e+02, 4.263098338983404e+05, 1.139370165078481e+09, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
