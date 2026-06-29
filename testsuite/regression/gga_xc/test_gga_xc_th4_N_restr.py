
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_th4_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.469834992676969e+00, -4.378697393049610e+00, -4.251552266021853e+00, -4.076555732708517e+00, -3.840354990336917e+00, -3.530403467381407e+00, -3.139884444221688e+00, -2.675857452152495e+00, -2.168233080140716e+00, -1.662412588046920e+00, -1.132772932362612e+00, -7.134965649119932e-01, -6.147470712734718e-01, -5.071495524451263e-01, -3.661646996601238e-01, -2.344308722579677e-01, -1.416470921538276e-01, -9.055475733939795e-02, -6.574853733034933e-02, -4.996310760191550e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_th4_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.016215045326454e+00, -5.883436670888759e+00, -5.696909611118454e+00, -5.437630914287202e+00, -5.082710873252197e+00, -4.607569279980617e+00, -3.991740706907946e+00, -3.230602116550718e+00, -2.356634329606690e+00, -1.486824936678723e+00, -9.539600637091876e-01, -8.972448594612319e-01, -8.001250277901590e-01, -6.259702311081362e-01, -4.075084072725178e-01, -2.104279535437221e-01, -7.598344705853606e-02, -8.516241862943209e-03, 1.448705153305013e-02, 1.944444735611189e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_th4_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th4", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.589223620077976e-07, 5.090741927528273e-07, 4.068117803216769e-07, 1.846470131134538e-07, -3.316364037181624e-07, -1.635813188335083e-06, -5.304515794463481e-06, -1.719731391730278e-05, -6.363551454687112e-05, -2.899923926668640e-04, -1.491203120006109e-03, -3.957802379749763e-03, -6.509210886805933e-03, -1.776927237900287e-02, -7.556206578477459e-02, -5.599359783438955e-01, -8.014545419864795e+00, -2.697909935995262e+02, -3.015417804894165e+04, -2.003891104122079e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
