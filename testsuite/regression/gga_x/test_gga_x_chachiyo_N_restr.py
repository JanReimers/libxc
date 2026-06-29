
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_chachiyo_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_chachiyo", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.319665252385940e+00, -4.237837709614114e+00, -4.123267914498389e+00, -3.964750158198903e+00, -3.749150199052634e+00, -3.463050721746854e+00, -3.096601917104655e+00, -2.650420652966330e+00, -2.144592593270580e+00, -1.620240228731712e+00, -1.094612307207634e+00, -6.672292134380918e-01, -5.646173338714823e-01, -4.740587883831244e-01, -3.508407327269689e-01, -2.369684759702350e-01, -1.602705705931411e-01, -1.147832034937443e-01, -8.111388676436881e-02, -5.468766452902753e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_chachiyo_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_chachiyo", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.385475148751023e+00, -5.271660439092061e+00, -5.112113464583699e+00, -4.890969155300741e+00, -4.589370095999747e+00, -4.187473763702464e+00, -3.669401577897968e+00, -3.032727145919984e+00, -2.304118020011540e+00, -1.564686165872352e+00, -9.930884789993163e-01, -8.020627512920097e-01, -7.154669582363156e-01, -5.574374408355534e-01, -3.592040032552086e-01, -1.826733351530528e-01, -7.351936336152179e-02, -3.365546897150271e-02, -2.057813374562490e-02, -1.084801902533206e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_chachiyo_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_chachiyo", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.013790696714040e-06, -4.329398620434821e-06, -4.826063800376530e-06, -5.638747141508079e-06, -7.044702267792243e-06, -9.677725417860764e-06, -1.519477837285005e-05, -2.873119217810647e-05, -7.006935258983348e-05, -2.396871000100842e-04, -1.242218210050201e-03, -7.027390450244613e-03, -1.387824243905790e-02, -2.773096917980374e-02, -1.023141240648474e-01, -7.137097141667892e-01, -9.502341879235738e+00, -2.690285054686135e+02, -2.384345199619589e+04, -1.312352692948727e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
