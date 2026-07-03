
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_thakkar_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_thakkar", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.361143603946299e+01, 9.001066361913763e+01, 8.508589937034299e+01, 7.849668424342525e+01, 6.995306030037089e+01, 5.935975698365264e+01, 4.703007156665429e+01, 3.389578610077142e+01, 2.151151663494408e+01, 1.158626318521574e+01, 5.096135919859839e+00, 2.197741780983435e+00, 1.610677403353377e+00, 1.098330539217369e+00, 5.612654456194289e-01, 2.146521655969404e-01, 6.201584183363374e-02, 1.293831174690245e-02, 1.787398950978637e-03, 1.390491356135692e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_thakkar_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_thakkar", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.459725304368733e+02, 1.400428345502289e+02, 1.319407489662564e+02, 1.211163105978356e+02, 1.071130473473700e+02, 8.981300021250836e+01, 6.979986648479803e+01, 4.871862267161265e+01, 2.929596771810942e+01, 1.455203239396994e+01, 6.136790979198699e+00, 3.306441381308175e+00, 2.553466509402334e+00, 1.618397471351562e+00, 7.357998913334776e-01, 2.351538813360114e-01, 5.499946118251788e-02, 9.440417014615017e-03, 1.052748195506530e-03, 6.867155418625532e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_thakkar_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_thakkar", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.077973336733990e-04, 1.140090859181043e-04, 1.235260787389431e-04, 1.385068420780278e-04, 1.630080400883672e-04, 2.052909427508349e-04, 2.839038117256695e-04, 4.456926287089370e-04, 8.272678567935466e-04, 1.914814009793930e-03, 6.277133666838316e-03, 2.860360181789902e-02, 4.866646337370556e-02, 7.882028100639055e-02, 1.881153485639637e-01, 6.564944133416176e-01, 3.278307480166846e+00, 2.731872484010454e+01, 5.244547476650841e+02, 3.448017616405920e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
