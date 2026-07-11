
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_r2scanl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.885392040280300e+00, -4.786555800967259e+00, -4.648029163573113e+00, -4.456065948124008e+00, -4.194347352913537e+00, -3.845725350614874e+00, -3.396119216174891e+00, -2.835189616995978e+00, -2.192826487551431e+00, -1.510411724703019e+00, -8.368035536916282e-01, -5.812020651171389e-01, -6.257113524061445e-01, -5.048356523759721e-01, -3.366336997699685e-01, -1.747389749384433e-01, -6.401026512062120e-02, -1.675798659173353e-02, -2.222429398070222e-03, -1.197189015938532e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_r2scanl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.524108037862820e+00, -6.392803161218888e+00, -6.208808976552254e+00, -5.953922179088688e+00, -5.606588309105503e+00, -5.144282513406263e+00, -4.510241856829230e+00, -3.548752050134702e+00, -2.618961674168295e+00, -1.542739185648747e+00, -1.070437028094346e+00, -7.846114142068941e-01, -7.309269403905347e-01, -5.802618138790607e-01, -3.496493559726158e-01, -1.255891444978817e-01, -8.841257638416290e-02, -2.726973037567455e-02, -4.008899959954996e-03, -2.403090666380572e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scanl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vsigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.100018212929188e-07, 1.226249320421315e-07, 1.431478365245707e-07, 1.782899529086661e-07, 2.429997539990409e-07, 3.747650055335742e-07, -1.222754589473422e-07, -1.161462408932675e-05, -4.895748077747864e-05, -3.612574795544534e-04, -7.338947366661069e-04, -6.138234206252906e-03, -1.725337251495681e-02, -3.297118561719386e-02, -1.680996803873748e-01, -1.602728196206017e+00, -9.617743173425638e-01, 1.094863542068793e+01, 2.931149772603900e+02, 2.937247379040718e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scanl_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vlapl")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 7.222704891382698e-05, 6.906871034605456e-04, 1.326428427114867e-03, 3.316302994766717e-03, 1.717929010178482e-03, 2.607429105200702e-03, 9.787796239403910e-03, 1.051934017292543e-02, 1.723168482329714e-02, 2.897330543750840e-02, 2.407449850536358e-03, 9.383902403399670e-06, -4.400598682544008e-06, -8.360372628662297e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scanl_N_restr_1_v2rho2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.195942728580453e-02, -1.244875609392688e-02, -1.318652053783668e-02, -1.432183152317818e-02, -1.612079505879988e-02, -1.909321999756360e-02, 2.686770737451027e-02, 7.167462309729900e-02, 1.365920065343026e-01, 2.252387088960212e-01, -2.974637481737646e-01, -3.980358990722718e-01, -1.214040320900694e-01, 2.562571140194478e-01, 3.458639416457450e-01, -6.465227707795231e+01, -8.959615757006398e+01, -4.424194395475475e+02, -1.035789328980514e+04, -4.782878682308197e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scanl_N_restr_1_v2rhosigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rhosigma")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rhosigma"])
    tgt = out["v2rhosigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.972885012911185e-09, -2.301450425226448e-09, -2.867346894945023e-09, -3.919971372129736e-09, -6.102407343089118e-09, -1.136785498733994e-08, -1.086546916487624e-06, -5.320389314055876e-06, -3.016353854967367e-05, -2.724216493486094e-04, 3.654064852384288e-04, -1.092494163963022e-02, -6.146351393872315e-02, -4.086663686226711e-01, -4.895898997865850e+00, 6.728453160953356e+02, 1.225598025509094e+04, 3.805673153692964e+05, 1.613233231766598e+09, 5.387132058112000e+13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scanl_N_restr_1_v2rholapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rholapl")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rholapl"])
    tgt = out["v2rholapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 9.612961841043999e-05, 2.905054875730491e-04, 8.032450148191918e-04, 2.833585590792813e-03, -4.612969214779398e-04, 3.385825865057780e-03, 5.257409054389002e-02, 1.584252476150897e-01, 6.767057577353072e-01, -9.752342708830637e+00, -1.691296385381623e+01, -1.245809340613709e+00, -3.501495109216626e+01, 2.299960944749415e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scanl_N_restr_1_v2sigma2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigma2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigma2"])
    tgt = out["v2sigma2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.238113796377740e-14, 1.521098355721307e-14, 2.040343830000842e-14, 3.097144927081681e-14, 5.584352788970489e-14, 1.273369741665392e-13, 2.289814250637578e-11, 2.936748358722914e-10, 5.325000135970286e-09, 2.558644424345923e-07, -1.864542201663666e-06, 1.670571341901145e-03, 2.028536590609256e-02, 2.192596539625150e-01, 1.303110575753578e+01, -7.295683913501300e+03, -2.934611232696316e+06, -2.164926010444960e+09, -8.563947606558520e+14, 2.297643304932336e+22]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scanl_N_restr_1_v2sigmalapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2sigmalapl")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2sigmalapl"])
    tgt = out["v2sigmalapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, -2.016144833706224e-09, -1.513867319049369e-08, -1.298502820901846e-07, -2.189889324283430e-06, 7.041463384246279e-06, 1.004836705072254e-04, -1.080171260673679e-02, -6.230900527661046e-02, -1.215798276561091e+00, 1.318265030084413e+02, 4.512595508833837e+03, 1.773527662270095e+04, 2.332640380335975e+07, -3.789696338942750e+13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scanl_N_restr_1_v2lapl2():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scanl", 1)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2lapl2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2lapl2"])
    tgt = out["v2lapl2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 1.806773723521870e-07, 7.865670564310114e-07, 3.180440976085393e-06, 1.881936333867839e-05, -1.894361131430627e-05, -1.828064885162836e-04, 5.405862387859910e-03, 1.826383944877097e-02, 1.148408180335858e-01, -2.369617802547495e+00, -7.042681770909436e+00, -9.415972195476571e-01, -6.481117634281016e+00, 2.643744518325312e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
