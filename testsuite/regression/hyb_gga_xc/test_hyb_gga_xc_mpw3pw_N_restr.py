
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpw3pw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.530452242642215e+00, -3.463977197268512e+00, -3.370861444286745e+00, -3.241940076221393e+00, -3.066410154304381e+00, -2.833092911513278e+00, -2.533417135266468e+00, -2.166766183876819e+00, -1.747535712587528e+00, -1.308339614298694e+00, -8.831639847235770e-01, -5.844018717122942e-01, -5.096222365710239e-01, -4.229899774754137e-01, -3.068135598827696e-01, -1.955825073073490e-01, -1.112517739951130e-01, -3.166813707819596e-02, -2.374321435887043e-03, -2.979935261627797e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpw3pw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.449379512414395e+00, -4.357753193148442e+00, -4.229309847785272e+00, -4.051280351229997e+00, -3.808497840756979e+00, -3.485040562340931e+00, -3.068293218682239e+00, -2.556758999253276e+00, -1.972715327128135e+00, -1.380150922320130e+00, -9.056384865271068e-01, -7.325864391167661e-01, -6.567406116794321e-01, -5.277094886790881e-01, -3.587919329959670e-01, -1.972768593422414e-01, -1.072028191371575e-01, -7.329200230333197e-02, -4.187457257192590e-03, -3.895947323393196e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw3pw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.510322787840645e-06, -2.711408023391496e-06, -3.027916028497795e-06, -3.545846865432831e-06, -4.441535694767154e-06, -6.116336017145188e-06, -9.610182079086459e-06, -1.809033662378889e-05, -4.337484584712731e-05, -1.426017869835530e-04, -7.031726858577303e-04, -2.665925827935497e-03, -3.264263011567545e-03, -9.300582963646447e-03, -4.043203797221046e-02, -3.214613846803946e-01, -2.692450326353572e+00, 7.134129353484252e+01, 3.162161213724162e+02, 5.924838233579537e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
