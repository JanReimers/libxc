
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.361143603946299e+01, 9.001066361913765e+01, 8.508589937034300e+01, 7.849668424342526e+01, 6.995306030037088e+01, 5.935975698365264e+01, 4.703007156665429e+01, 3.389578610077142e+01, 2.151151663494409e+01, 1.158626318521574e+01, 5.096135919859839e+00, 2.197741780983436e+00, 1.610677403353377e+00, 1.098330539217369e+00, 5.612654456194291e-01, 2.146521655969405e-01, 6.201584183363380e-02, 1.293831174690246e-02, 1.787398950978637e-03, 1.390491356135692e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.459725304368734e+02, 1.400428345502289e+02, 1.319407489662564e+02, 1.211163105978357e+02, 1.071130473473700e+02, 8.981300021250837e+01, 6.979986648479805e+01, 4.871862267161265e+01, 2.929596771810943e+01, 1.455203239396993e+01, 6.136790979198699e+00, 3.306441381308175e+00, 2.553466509402334e+00, 1.618397471351562e+00, 7.357998913334778e-01, 2.351538813360114e-01, 5.499946118251797e-02, 9.440417014615027e-03, 1.052748195506531e-03, 6.867155418625526e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.077973336733990e-04, 1.140090859181044e-04, 1.235260787389432e-04, 1.385068420780279e-04, 1.630080400883672e-04, 2.052909427508349e-04, 2.839038117256697e-04, 4.456926287089373e-04, 8.272678567935469e-04, 1.914814009793931e-03, 6.277133666838317e-03, 2.860360181789902e-02, 4.866646337370559e-02, 7.882028100639057e-02, 1.881153485639638e-01, 6.564944133416176e-01, 3.278307480166846e+00, 2.731872484010454e+01, 5.244547476650839e+02, 3.448017616405922e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
