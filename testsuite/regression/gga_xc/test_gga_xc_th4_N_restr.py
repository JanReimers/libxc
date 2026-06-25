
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.469834992676970e+00, -4.378697393049607e+00, -4.251552266021852e+00, -4.076555732708517e+00, -3.840354990336917e+00, -3.530403467381406e+00, -3.139884444221685e+00, -2.675857452152494e+00, -2.168233080140716e+00, -1.662412588046920e+00, -1.132772932362612e+00, -7.134965649119934e-01, -6.147470712734719e-01, -5.071495524451263e-01, -3.661646996601239e-01, -2.344308722579678e-01, -1.416470921538277e-01, -9.055475733939801e-02, -6.574853733034940e-02, -4.996310760191554e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.016215045326454e+00, -5.883436670888760e+00, -5.696909611118453e+00, -5.437630914287204e+00, -5.082710873252205e+00, -4.607569279980620e+00, -3.991740706907947e+00, -3.230602116550719e+00, -2.356634329606688e+00, -1.486824936678723e+00, -9.539600637091877e-01, -8.972448594612321e-01, -8.001250277901590e-01, -6.259702311081363e-01, -4.075084072725177e-01, -2.104279535437219e-01, -7.598344705853599e-02, -8.516241862943206e-03, 1.448705153305015e-02, 1.944444735611191e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([5.589223620078167e-07, 5.090741927528762e-07, 4.068117803216777e-07, 1.846470131134466e-07, -3.316364037181606e-07, -1.635813188335046e-06, -5.304515794463412e-06, -1.719731391730272e-05, -6.363551454687078e-05, -2.899923926668640e-04, -1.491203120006109e-03, -3.957802379749755e-03, -6.509210886805924e-03, -1.776927237900286e-02, -7.556206578477455e-02, -5.599359783438954e-01, -8.014545419864790e+00, -2.697909935995262e+02, -3.015417804894165e+04, -2.003891104122078e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
