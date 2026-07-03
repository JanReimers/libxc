
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m08_hx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.725255637827440e-03, -3.838755854255292e-02, -9.202820413201834e-02, -1.537329082634953e-01, -2.093558085167208e-01, -2.259873054327046e-01, -1.621115993839503e-01, -4.591680551930517e-02, 1.255411275799041e-02, 6.478540817408107e-02, 2.606877492173532e-03, -8.386510331968473e-02, -4.814503128112785e-02, -2.819078282983537e-02, 1.101002221094632e-02, -8.630836134699976e-03, -1.048748023302404e-01, -7.890910470169205e-02, -2.333630148358805e-02, -3.170031547789437e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m08_hx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.765095882199605e+00, 1.604261265407542e+00, 1.352191379577306e+00, 9.636797713663365e-01, 4.021760007247293e-01, -2.742195034839464e-01, -7.257574104405247e-01, -4.545725639120036e-01, -1.830633801061750e-01, -6.642455252537094e-04, 4.060005295417818e-02, -2.238492504652211e-02, -8.508962924680091e-02, -1.096778475348836e-01, -7.264040456455392e-02, 2.102817375032215e-02, -1.033182788747780e-02, -9.255063422845727e-02, -2.992736198594031e-02, -4.169864875935749e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m08_hx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.378417319045330e-06, 1.739263406666440e-06, 8.070292909950135e-07, -5.037477984663965e-07, -2.151884844653957e-06, -3.560438325785074e-06, -2.824150848656258e-06, 2.646664697481330e-06, 1.165102858685615e-05, 5.501963088704583e-05, 3.978126088978376e-04, 1.279821815201511e-02, 1.235923603885766e-02, 2.056855190895708e-02, 9.659352214770212e-02, 4.468428364195357e-01, -2.546514141940747e-01, -1.046104133608928e+00, -1.544130382955318e-01, -3.882550409975208e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m08_hx_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m08_hx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.806275847956798e-02, -4.372979913036940e-02, -3.706248110537223e-02, -2.697418388688413e-02, -1.263371737285988e-02, 4.436203812224616e-03, 1.582011935947982e-02, 9.138146954692086e-03, 2.775465189411701e-03, -1.556515744017486e-03, -5.700673001212864e-03, -1.926604169313691e-02, 2.215870633992890e-05, 1.505144457856272e-02, -7.668795414691574e-03, -7.592248579145407e-02, -8.589995703639151e-02, -4.308998018624591e-03, -5.283666107178835e-05, -9.869496993390780e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
