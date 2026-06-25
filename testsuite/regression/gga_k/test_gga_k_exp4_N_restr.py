
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_exp4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_exp4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.960557055477726e+01, 8.688671713569029e+01, 8.320983531577322e+01, 7.837500397069553e+01, 7.227404778515537e+01, 6.501916884049386e+01, 5.701926336855636e+01, 4.841395203239667e+01, 3.647022180586708e+01, 1.946619736428037e+01, 8.187419898994392e+00, 2.478790045941881e+00, 1.463887629317696e+00, 1.383838340083968e+00, 9.721918958908772e-01, 3.065831023348847e-01, 5.897077628916277e-02, 6.039274156229083e-03, 2.588628633590776e-04, 3.164700657534418e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_exp4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_exp4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.963378069860617e+01, 8.341570028903062e+01, 7.487165375286412e+01, 6.339307324121105e+01, 4.854029676890619e+01, 3.067395192162087e+01, 1.292326104614249e+01, 6.813221279736098e+00, 3.037723335482857e+01, 3.203965067809433e+01, 1.364397955953107e+01, 9.610041920002819e-01, 1.867118018187075e+00, 2.340443981794851e-01, 1.365867306125349e+00, 5.109718372248078e-01, 9.828462714860461e-02, 1.006545692704847e-02, 4.314381055984628e-04, 5.274501095890697e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_exp4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_exp4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.406643539135830e-04, 7.017230736854111e-04, 7.986934954297273e-04, 9.588720752984255e-04, 1.237201195558577e-03, 1.748843423840132e-03, 2.715766301671417e-03, 4.235245704873414e-03, 3.836508009997650e-03, 1.625769266534576e-04, 4.581857023959885e-06, 2.543958764748203e-01, 2.127626933976793e-01, 7.699306811449701e-01, 2.397606733885571e-01, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
