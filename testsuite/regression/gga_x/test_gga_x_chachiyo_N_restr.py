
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.319665252385940e+00, -4.237837709614115e+00, -4.123267914498390e+00, -3.964750158198903e+00, -3.749150199052634e+00, -3.463050721746854e+00, -3.096601917104657e+00, -2.650420652966330e+00, -2.144592593270581e+00, -1.620240228731713e+00, -1.094612307207635e+00, -6.672292134380922e-01, -5.646173338714824e-01, -4.740587883831243e-01, -3.508407327269691e-01, -2.369684759702350e-01, -1.602705705931412e-01, -1.147832034937443e-01, -8.111388676436884e-02, -5.468766452902752e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.385475148751023e+00, -5.271660439092063e+00, -5.112113464583699e+00, -4.890969155300741e+00, -4.589370095999747e+00, -4.187473763702465e+00, -3.669401577897970e+00, -3.032727145919984e+00, -2.304118020011540e+00, -1.564686165872351e+00, -9.930884789993167e-01, -8.020627512920103e-01, -7.154669582363160e-01, -5.574374408355534e-01, -3.592040032552090e-01, -1.826733351530528e-01, -7.351936336152201e-02, -3.365546897150291e-02, -2.057813374562493e-02, -1.084801902533210e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.013790696714034e-06, -4.329398620434842e-06, -4.826063800376544e-06, -5.638747141508058e-06, -7.044702267792236e-06, -9.677725417860789e-06, -1.519477837285005e-05, -2.873119217810651e-05, -7.006935258983341e-05, -2.396871000100843e-04, -1.242218210050201e-03, -7.027390450244603e-03, -1.387824243905786e-02, -2.773096917980372e-02, -1.023141240648474e-01, -7.137097141667891e-01, -9.502341879235738e+00, -2.690285054686134e+02, -2.384345199619592e+04, -1.312352692948727e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
