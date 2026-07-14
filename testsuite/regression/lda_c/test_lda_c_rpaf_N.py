
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_rpaf_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpaf", 2)
    if not feval._have_exc:
        pytest.skip("build lacks the derivative order for zk")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=False, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.264533704728869e-02, -4.280434154713007e-02, -4.303508726918253e-02, -4.337128895298738e-02, -4.386406739273495e-02, -4.459285818678736e-02, -4.568568518320411e-02, -4.736007126003892e-02, -5.001035593152386e-02, -5.435724791668668e-02, -6.142891974383723e-02, 4.202829661122637e-02, -1.070104865864945e-02, 3.120356182090181e-02, 1.830049833435496e-02, 9.306361573036798e-03, 2.457436157969969e-02, 3.192667745883785e-02, 3.564629297363816e-04, -1.199190023775438e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_rpaf_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpaf", 2)
    if not feval._have_vxc:
        pytest.skip("build lacks the derivative order for vrho")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.005781642742782e-02, -4.005953692136296e-02, -4.019462244814854e-02, -4.019827126688235e-02, -4.039209531995882e-02, -4.039991764549659e-02, -4.067746970534473e-02, -4.069450072961751e-02, -4.109038630419153e-02, -4.112829733224192e-02, -4.168830687752108e-02, -4.177539902751942e-02, -4.255284594781723e-02, -4.276195750246123e-02, -4.379160433862919e-02, -4.432429996247961e-02, -4.551248413655829e-02, -4.696260611509075e-02, -4.780417827707574e-02, -5.171414053677562e-02, -5.559976624889537e-02, -5.236398545458041e-02, -2.183099779477292e+00, 7.124123394847333e+00, -3.886717547805835e-01, 1.267988882850011e+00, -1.120463502665939e+00, 3.799825973386362e+00, -5.314982226058028e-01, 1.927310289140346e+00, -2.192595048865855e-01, 9.451086302519612e-01, -8.852894507213767e-02, 6.727213957322400e-01, 3.467511056255305e-02, 6.836012415419725e-02, 1.828274898801160e-02, -5.147219925067429e-01, -9.727056175310493e-03, -4.021742519969798e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_lda_c_rpaf_N_2_v2rho2():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_rpaf", 2)
    if not feval._have_fxc:
        pytest.skip("build lacks the derivative order for v2rho2")

    # Evaluate only up to the tested field's derivative order. Computing higher
    # orders than this test checks is wasteful and can trip a latent bug in an
    # order the test does not exercise (e.g. an fxc segfault under a vrho test).
    out = feval.compute(inp, do_exc=feval._have_exc, do_vxc=feval._have_vxc, do_fxc=feval._have_fxc, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["v2rho2"])
    tgt = out["v2rho2"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.071517307148603e-04, -3.821119068651065e-04, 4.071690103389046e-04, 4.303398807425867e-04, -4.035515494932852e-04, 4.303787817286920e-04, 4.659151901696060e-04, -4.364031744198321e-04, 4.660060458338943e-04, 5.220295457742151e-04, -4.881267819709876e-04, 5.222532065515468e-04, 6.140857241161422e-04, -5.727527270835066e-04, 6.146792186845067e-04, 7.736511669495523e-04, -7.188599333228010e-04, 7.754028438223855e-04, 1.071951062864903e-03, -9.904021374926551e-04, 1.077951747780342e-03, 1.687374781896489e-03, -1.545697381669752e-03, 1.712533527589269e-03, 3.100289152919709e-03, -2.801193341933979e-03, 3.234792645789047e-03, 6.266331589283250e-03, -5.381958915395458e-03, 6.999562423131080e-03, -1.141906218526687e-02, 3.595076536208075e-02, -6.352370084405072e-02, 1.628842769030514e+02, -5.245835671117135e+02, 1.688511685919481e+03, 1.560564261026270e+01, -5.401751006213281e+01, 1.863596380807356e+02, 1.326749400611662e+02, -4.430252114588329e+02, 1.476663079028664e+03, 1.027499222986750e+02, -3.700645780930628e+02, 1.324393943052631e+03, 9.942818447584121e+01, -4.454464223945256e+02, 1.933066993261499e+03, 2.043263513895711e+02, -1.608829923061164e+03, 1.074428977921160e+04, 8.572920408686995e+02, -1.777053142375279e+04, 3.216453368838819e+05, 1.373124342486581e+05, -4.162021074702859e+06, 1.671121837926772e+08, 1.732105807380089e+07, -2.783999222575986e+09, 5.186536927760185e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
