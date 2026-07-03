
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.784582045750331e+00, -4.690964001355579e+00, -4.559806003120994e+00, -4.378160559988010e+00, -4.130703113779734e+00, -3.801372025529095e+00, -3.377107319168877e+00, -2.853708809272670e+00, -2.240517729743525e+00, -1.567408955081245e+00, -9.619475732173094e-01, -6.319668728136172e-01, -5.715309160287632e-01, -4.892811486838006e-01, -3.453559323773929e-01, -1.952095477465681e-01, -8.486421152646516e-02, -2.704948603586857e-02, -5.601093296530083e-03, -6.196575456954948e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.964977330215167e+00, -5.834203589275674e+00, -5.650849918942557e+00, -5.396679692036028e+00, -5.050124933023499e+00, -4.589026707138435e+00, -3.998112784953667e+00, -3.286642730900911e+00, -2.522164567956535e+00, -1.810934304990373e+00, -1.161874499793598e+00, -7.896308763111081e-01, -7.882009674359264e-01, -6.113186859974414e-01, -4.021849952593758e-01, -2.382953493957786e-01, -1.087238077624954e-01, -3.505744148772261e-02, -7.268029316111153e-03, -8.040440015236589e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.037659936245114e-06, -8.697311766897394e-06, -9.738180798522567e-06, -1.144700725212389e-05, -1.441355197556573e-05, -1.997744224157067e-05, -3.154401301254287e-05, -5.872945168756784e-05, -1.288950434717212e-04, -2.964703152040439e-04, -7.261995708931674e-04, -4.435339378544353e-03, -2.015789818868148e-02, -4.791203035082387e-02, -1.397267930373833e-01, -3.634834972498797e-01, -9.506283316192292e-01, -6.296202226633210e+00, -1.455902160083053e+02, -1.249818306488304e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_1_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.167944761471469e-03, 8.325444226367303e-03, 8.555915996239470e-03, 8.895320273516664e-03, 9.398923474991324e-03, 1.015097469265858e-02, 1.126865610158561e-02, 1.282857622789218e-02, 1.424382017007653e-02, 1.198776677716965e-02, 4.776384420511081e-03, 1.988182894765242e-04, 3.202705607032256e-02, 5.137807206621494e-02, 5.584166535809598e-02, 3.132335651124682e-02, 7.395418213574647e-03, 1.556826686838137e-03, 3.217141796968416e-04, 3.793259990592302e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
