
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pw91_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.322469476762334e+00, -4.240715932178526e+00, -4.126246730976352e+00, -3.967860008082617e+00, -3.752415216118634e+00, -3.466453327511143e+00, -3.099968724744706e+00, -2.653059993059846e+00, -2.144213336685435e+00, -1.611304976901031e+00, -1.082801223928145e+00, -6.679123491761232e-01, -5.648513168851311e-01, -4.745794237241171e-01, -3.501246328090730e-01, -2.291195527441721e-01, -1.204246568302483e-01, -1.380694182059035e-02, -1.249912480911543e-04, -1.651393451544747e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pw91_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.380110077872611e+00, -5.266490988729105e+00, -5.107262864442549e+00, -4.886659256660577e+00, -4.586021490922469e+00, -4.185929656656681e+00, -3.671452246732679e+00, -3.042361122891321e+00, -2.330166360101907e+00, -1.621262576340790e+00, -1.050928780769907e+00, -8.019491545393955e-01, -7.147670283833432e-01, -5.580080788640771e-01, -3.666384941353731e-01, -2.102310510144036e-01, -1.630309423483498e-01, -5.139620764816936e-02, -5.109690101648634e-04, -6.631495471610958e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pw91_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.111475262394140e-06, -4.432345525317081e-06, -4.936488541793553e-06, -5.759353109466011e-06, -7.177201516890601e-06, -9.814607716186792e-06, -1.527542920117086e-05, -2.838063616213148e-05, -6.671892439273448e-05, -2.121262409603507e-04, -1.046219227697570e-03, -7.109595099682522e-03, -1.425417765078229e-02, -2.777686826739303e-02, -9.440922297920586e-02, -5.101052479815726e-01, 1.670824532568417e-01, 7.433218351543424e+01, 9.374541902242791e+01, 9.365801293247884e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
