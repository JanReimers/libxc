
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.725255637827496e-03, -3.838755854255337e-02, -9.202820413201826e-02, -1.537329082634952e-01, -2.093558085167209e-01, -2.259873054327046e-01, -1.621115993839505e-01, -4.591680551930512e-02, 1.255411275799041e-02, 6.478540817408110e-02, 2.606877492173199e-03, -8.386510331968471e-02, -4.814503128112785e-02, -2.819078282983538e-02, 1.101002221094632e-02, -8.630836134700060e-03, -1.048748023302413e-01, -7.890910470169235e-02, -2.333630148358806e-02, -3.170031547789484e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.765095882199605e+00, 1.604261265407542e+00, 1.352191379577306e+00, 9.636797713663388e-01, 4.021760007247285e-01, -2.742195034839461e-01, -7.257574104405247e-01, -4.545725639120035e-01, -1.830633801061750e-01, -6.642455252549029e-04, 4.060005295418651e-02, -2.238492504652279e-02, -8.508962924680091e-02, -1.096778475348836e-01, -7.264040456455410e-02, 2.102817375031634e-02, -1.033182788750719e-02, -9.255063422842147e-02, -2.992736198593247e-02, -4.169864875936839e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.378417319045326e-06, 1.739263406666436e-06, 8.070292909950141e-07, -5.037477984663920e-07, -2.151884844653960e-06, -3.560438325785075e-06, -2.824150848656264e-06, 2.646664697481331e-06, 1.165102858685614e-05, 5.501963088704581e-05, 3.978126088978378e-04, 1.279821815201510e-02, 1.235923603885766e-02, 2.056855190895708e-02, 9.659352214770209e-02, 4.468428364195351e-01, -2.546514141940794e-01, -1.046104133608058e+00, -1.544130382457561e-01, -3.882547968592540e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.806275847956801e-02, -4.372979913036931e-02, -3.706248110537224e-02, -2.697418388688421e-02, -1.263371737285986e-02, 4.436203812224607e-03, 1.582011935947983e-02, 9.138146954692082e-03, 2.775465189411702e-03, -1.556515744017440e-03, -5.700673001212892e-03, -1.926604169313701e-02, 2.215870633992605e-05, 1.505144457856272e-02, -7.668795414691455e-03, -7.592248579145595e-02, -8.589995703636601e-02, -4.308998018668251e-03, -5.283666105943855e-05, -9.869496770084129e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
