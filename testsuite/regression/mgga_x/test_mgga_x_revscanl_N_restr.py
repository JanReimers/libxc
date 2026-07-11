
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_revscanl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.885392040280301e+00, -4.786555800967260e+00, -4.648029163573114e+00, -4.456065948124009e+00, -4.194347352913539e+00, -3.845725350614875e+00, -3.396163970671926e+00, -2.836423262668978e+00, -2.195138208359506e+00, -1.515585732664181e+00, -8.312737994676146e-01, -5.727328045478164e-01, -6.283268012392932e-01, -5.064895001834688e-01, -3.380779271219149e-01, -1.732747945799904e-01, -6.319737968542324e-02, -1.650867390399269e-02, -2.184583004751331e-03, -9.998721476809444e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_revscanl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.524108037862822e+00, -6.392803161218889e+00, -6.208808976552255e+00, -5.953922179088689e+00, -5.606588309105505e+00, -5.144282513406264e+00, -4.515536463670398e+00, -3.586319160189302e+00, -2.671113268687409e+00, -1.596098312560877e+00, -1.056417403863453e+00, -7.761841242241869e-01, -7.466645761060358e-01, -5.924546917518487e-01, -3.540775649039999e-01, -1.924770888432622e-01, -8.801670033398319e-02, -2.689485251980540e-02, -3.936147553274405e-03, -1.928539022697812e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscanl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.100018212929238e-07, 1.226249320421345e-07, 1.431478365245699e-07, 1.782899529086686e-07, 2.429997539990401e-07, 3.747650055335818e-07, -1.313825277236041e-08, -9.787392850650439e-06, -4.125533936745029e-05, -3.279518228561244e-04, -9.488367915323230e-04, -6.738020980530710e-03, -1.502376929814262e-02, -2.942523825436792e-02, -1.644752271870511e-01, -6.227025375094662e-01, -8.510420600868325e-01, 1.088495839836765e+01, 2.799974325468821e+02, 1.264280347681664e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscanl_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vlapl")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 6.239747974619417e-05, 5.939233131057308e-04, 1.135542889342170e-03, 3.034069069537551e-03, 2.270476260566805e-03, 2.920295883348217e-03, 8.713131866245992e-03, 9.383497566706867e-03, 1.693929100190160e-02, 1.173552507521986e-02, 2.275517735902748e-03, 7.394427243381691e-06, -7.149390617091106e-07, -3.698518134325895e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscanl_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.195942728580454e-02, -1.244875609392688e-02, -1.318652053783669e-02, -1.432183152317819e-02, -1.612079505879990e-02, -1.909321999756362e-02, 1.995069701499854e-02, 5.725397598750132e-02, 1.091656518510224e-01, 3.471533453679053e-01, -3.676305464988729e-01, -6.597168893877493e-01, -4.730472663980156e-02, 4.436288151519319e-01, 4.004256473881103e+00, -6.698867000177506e+02, -8.677125474040783e+01, -4.385966042076968e+02, -1.018568154308107e+04, -4.528479532961845e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscanl_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.972885012911115e-09, -2.301450425226302e-09, -2.867346894945021e-09, -3.919971372129769e-09, -6.102407343088950e-09, -1.136785498733963e-08, -9.436058739371769e-07, -4.610578699150564e-06, -2.591999635001353e-05, -3.627629962981535e-04, 1.047481473793871e-03, -3.240508400234033e-03, -7.857367458113208e-02, -4.827772622149266e-01, -1.101137907810677e+01, 9.438519426096071e+03, 1.163864947744079e+04, 3.746639241354035e+05, 1.543861591778586e+09, 6.115750947164800e+13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscanl_N_restr_1_v2rholapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rholapl")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rholapl"])
    tgt = out["v2rholapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 8.309607298709245e-05, 2.501964084320772e-04, 6.877807494122321e-04, 3.607629322540952e-03, -1.826820394136656e-03, 8.543519569067079e-03, 5.959105136586937e-02, 1.761566189277107e-01, 1.288001085839171e+00, -1.658063588498297e+02, -1.601768984358957e+01, -8.704709292358664e-01, -1.117017684070130e+01, -4.174652767261723e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscanl_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.238113796377624e-14, 1.521098355721141e-14, 2.040343830000852e-14, 3.097144927081681e-14, 5.584352788970247e-14, 1.273369741665295e-13, 1.986742462043858e-11, 2.540829120357951e-10, 4.564515372847800e-09, 3.190399302060791e-07, -1.263632792160153e-05, 6.356235434784743e-04, 2.250029762424662e-02, 2.377463065016074e-01, 2.315261656589546e+01, -1.342686444931870e+05, -2.799827721423544e+06, -2.081123193990965e+09, -7.861758142365972e+14, -2.237362071870655e+22]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscanl_N_restr_1_v2sigmalapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigmalapl")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigmalapl"])
    tgt = out["v2sigmalapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -1.743286496334796e-09, -1.304165187108826e-08, -1.111826075839107e-07, -2.766599311097587e-06, 3.345939645178416e-05, 2.973014361931731e-04, -1.147554429309226e-02, -6.798678661006316e-02, -2.237971174526288e+00, 2.371368709715504e+03, 4.300321887345024e+03, 1.372222400898030e+04, 5.203526924138851e+06, 1.433215902007500e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscanl_N_restr_1_v2lapl2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2lapl2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2lapl2"])
    tgt = out["v2lapl2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 1.561032780081136e-07, 6.757414874239081e-07, 2.723070128280356e-06, 2.406721798049438e-05, -8.361768986148757e-05, -4.181856506972649e-04, 6.150858870156789e-03, 1.999636455019488e-02, 2.181742541425398e-01, -4.187668633819892e+01, -6.724416784983375e+00, -7.418207405777466e-01, -1.011844055081777e+00, -3.279707425187789e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
