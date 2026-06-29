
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.960557055477726e+01, 8.688671713569028e+01, 8.320983531577319e+01, 7.837500397069550e+01, 7.227404778515539e+01, 6.501916884049386e+01, 5.701926336855634e+01, 4.841395203239668e+01, 3.647022180586706e+01, 1.946619736428037e+01, 8.187419898994390e+00, 2.478790045941881e+00, 1.463887629317696e+00, 1.383838340083968e+00, 9.721918958908770e-01, 3.065831023348846e-01, 5.897077628916275e-02, 6.039274156229082e-03, 2.588628633590775e-04, 3.164700657534417e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.963378069860619e+01, 8.341570028903060e+01, 7.487165375286411e+01, 6.339307324121107e+01, 4.854029676890612e+01, 3.067395192162085e+01, 1.292326104614251e+01, 6.813221279736140e+00, 3.037723335482858e+01, 3.203965067809433e+01, 1.364397955953107e+01, 9.610041920002819e-01, 1.867118018187076e+00, 2.340443981794842e-01, 1.365867306125350e+00, 5.109718372248078e-01, 9.828462714860460e-02, 1.006545692704847e-02, 4.314381055984626e-04, 5.274501095890697e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.406643539135824e-04, 7.017230736854107e-04, 7.986934954297267e-04, 9.588720752984249e-04, 1.237201195558579e-03, 1.748843423840132e-03, 2.715766301671413e-03, 4.235245704873411e-03, 3.836508009997646e-03, 1.625769266534575e-04, 4.581857023959886e-06, 2.543958764748203e-01, 2.127626933976792e-01, 7.699306811449700e-01, 2.397606733885560e-01, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
