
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.530452242642215e+00, -3.463977197268512e+00, -3.370861444286746e+00, -3.241940076221393e+00, -3.066410154304381e+00, -2.833092911513277e+00, -2.533417135266468e+00, -2.166766183876819e+00, -1.747535712587529e+00, -1.308339614298694e+00, -8.831639847235773e-01, -5.844018717122942e-01, -5.096222365710238e-01, -4.229899774754138e-01, -3.068135598827696e-01, -1.955825073073491e-01, -1.112517739951130e-01, -3.166813707819596e-02, -2.374321435887042e-03, -2.979935261627781e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.449379512414394e+00, -4.357753193148442e+00, -4.229309847785274e+00, -4.051280351229997e+00, -3.808497840756980e+00, -3.485040562340931e+00, -3.068293218682239e+00, -2.556758999253276e+00, -1.972715327128135e+00, -1.380150922320129e+00, -9.056384865271070e-01, -7.325864391167661e-01, -6.567406116794321e-01, -5.277094886790882e-01, -3.587919329959670e-01, -1.972768593422415e-01, -1.072028191371575e-01, -7.329200230333195e-02, -4.187457257192583e-03, -3.895947323393176e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.510322787840644e-06, -2.711408023391496e-06, -3.027916028497796e-06, -3.545846865432829e-06, -4.441535694767157e-06, -6.116336017145193e-06, -9.610182079086464e-06, -1.809033662378891e-05, -4.337484584712733e-05, -1.426017869835531e-04, -7.031726858577310e-04, -2.665925827935496e-03, -3.264263011567548e-03, -9.300582963646446e-03, -4.043203797221047e-02, -3.214613846803946e-01, -2.692450326353576e+00, 7.134129353484252e+01, 3.162161213724145e+02, 5.924838233579947e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
