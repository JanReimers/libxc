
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.322469476762334e+00, -4.240715932178525e+00, -4.126246730976352e+00, -3.967860008082617e+00, -3.752415216118634e+00, -3.466453327511143e+00, -3.099968724744706e+00, -2.653059993059845e+00, -2.144213336685434e+00, -1.611304976901031e+00, -1.082801223928145e+00, -6.679123491761232e-01, -5.648513168851311e-01, -4.745794237241171e-01, -3.501246328090730e-01, -2.291195527441721e-01, -1.204246568302483e-01, -1.380694182059035e-02, -1.249912480911542e-04, -1.651393451545343e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.380110077872611e+00, -5.266490988729105e+00, -5.107262864442548e+00, -4.886659256660578e+00, -4.586021490922469e+00, -4.185929656656681e+00, -3.671452246732678e+00, -3.042361122891320e+00, -2.330166360101907e+00, -1.621262576340790e+00, -1.050928780769907e+00, -8.019491545393956e-01, -7.147670283833432e-01, -5.580080788640770e-01, -3.666384941353730e-01, -2.102310510144036e-01, -1.630309423483499e-01, -5.139620764816934e-02, -5.109690101648637e-04, -6.631495471607634e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.111475262394142e-06, -4.432345525317081e-06, -4.936488541793555e-06, -5.759353109466010e-06, -7.177201516890596e-06, -9.814607716186796e-06, -1.527542920117085e-05, -2.838063616213147e-05, -6.671892439273447e-05, -2.121262409603507e-04, -1.046219227697570e-03, -7.109595099682524e-03, -1.425417765078228e-02, -2.777686826739303e-02, -9.440922297920588e-02, -5.101052479815728e-01, 1.670824532568493e-01, 7.433218351543422e+01, 9.374541902242868e+01, 9.365801293238803e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
