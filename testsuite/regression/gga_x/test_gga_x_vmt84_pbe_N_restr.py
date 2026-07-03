
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_vmt84_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt84_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.304670209407425e+00, -4.223021244427954e+00, -4.108729607876720e+00, -3.950656224946528e+00, -3.735787385216751e+00, -3.450928733257685e+00, -3.086639652403805e+00, -2.644202818831180e+00, -2.144127691891189e+00, -1.624138509821787e+00, -1.096824834379354e+00, -6.649346834309547e-01, -5.628334048487732e-01, -4.726077771705657e-01, -3.513013810417442e-01, -2.345403300183911e-01, -1.284501957278509e-01, -2.890818985534491e-02, -3.918709308766148e-03, -2.404906643232462e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_vmt84_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt84_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.374641504169803e+00, -5.259982733207343e+00, -5.099204500689058e+00, -4.876259665724254e+00, -4.572030639232969e+00, -4.166345231684300e+00, -3.643110306854526e+00, -3.000834076952119e+00, -2.272727829546247e+00, -1.560854218769905e+00, -1.010594038676811e+00, -7.975193699701145e-01, -7.149813795350389e-01, -5.530033654527026e-01, -3.549990337804841e-01, -2.060201672511366e-01, -1.424674389012654e-01, -8.136701426297896e-02, -7.458048378425289e-03, -1.082307068649304e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_vmt84_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_vmt84_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.915508380479356e-06, -4.237075478578357e-06, -4.745014092407445e-06, -5.580523025243077e-06, -7.036485477800104e-06, -9.789508133676199e-06, -1.562502886652714e-05, -3.008429689538886e-05, -7.395176932571947e-05, -2.433206927347076e-04, -1.203450316103470e-03, -7.146471930200827e-03, -1.317497355752064e-02, -2.865955620032165e-02, -1.068550371517650e-01, -5.713563490303781e-01, -1.952296155137775e+00, 9.649601300732056e+01, 6.080006458083064e+02, 1.610400215595748e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
