
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_vt84f_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_vt84f", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.084445650896034e+02, 1.050834636442435e+02, 1.005025073934040e+02, 9.440280016250131e+01, 8.654312285467846e+01, 7.686062561713631e+01, 6.559042572454013e+01, 5.317252770782828e+01, 3.970280347121966e+01, 2.599749627536908e+01, 1.298505952527831e+01, 2.908666479983190e+00, 1.770853373490600e+00, 1.574268607068455e+00, 1.135379109980992e+00, 7.976770885669814e-01, 7.060253806660481e-01, 6.463474327079610e-01, 6.027861610426279e-01, 5.742321716955463e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_vt84f_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_vt84f", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.127413509835381e+02, 1.064646354484549e+02, 9.794510251935539e+01, 8.669763931706741e+01, 7.247709256407973e+01, 5.573745741136067e+01, 3.845475751366892e+01, 2.503246784500231e+01, 1.911992050035339e+01, 5.278373456445717e+00, -2.597119656935842e+00, 1.974119673988448e+00, 2.196012433416286e+00, 8.631108571325482e-01, 5.161625136578198e-01, -5.729336698691875e-01, -6.958664393769691e-01, -6.462313573190781e-01, -6.027859323783522e-01, -5.742321716596706e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_vt84f_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_vt84f", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.296225516060075e-04, 7.849185133249377e-04, 8.706340478079484e-04, 1.007483588611624e-03, 1.234534613003740e-03, 1.628915106711648e-03, 2.343795152755122e-03, 3.645432888382510e-03, 5.936668954320753e-03, 1.531188726600190e-02, 6.455903472173419e-02, 2.305913631654052e-01, 2.806434846893168e-01, 6.541328041987285e-01, 1.296679216546788e+00, 1.018690683708837e+01, 1.269405092958654e+02, 3.883651175804338e+03, 4.376503704821917e+05, 3.237673133714291e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
