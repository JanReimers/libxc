
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b3pw91_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.524856878343533e+00, -3.458379598700669e+00, -3.365261812323171e+00, -3.236340108832976e+00, -3.060815556037459e+00, -2.827519841253756e+00, -2.527909585468772e+00, -2.161445761563462e+00, -1.742746155342285e+00, -1.304901529574845e+00, -8.804449478674710e-01, -5.803042896727166e-01, -5.056996982971398e-01, -4.191073192097527e-01, -3.032938179353625e-01, -1.934642997332714e-01, -1.163682682898960e-01, -6.945853146383607e-02, -4.312187500428456e-02, -2.934354239972363e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b3pw91_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.445435951990503e+00, -4.353772905125944e+00, -4.225272787946353e+00, -4.047152931517416e+00, -3.804220915091671e+00, -3.480503500835578e+00, -3.063273564689727e+00, -2.550771643006942e+00, -1.964636262337425e+00, -1.367823093136039e+00, -8.930102883083566e-01, -7.285408077991415e-01, -6.528853857899183e-01, -5.237233399511496e-01, -3.540573025638242e-01, -1.893629011825723e-01, -8.180496543670861e-02, -3.426149778800548e-02, -1.283215733371339e-02, -4.949258328393492e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b3pw91_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.487647280601967e-06, -2.687619917529533e-06, -3.002511197102703e-06, -3.518129046332586e-06, -4.410704183244766e-06, -6.082314077241857e-06, -9.578639238674633e-06, -1.810436147511122e-05, -4.375516835714676e-05, -1.462303482650691e-04, -7.303576330046611e-04, -2.644150379987877e-03, -3.169732473741332e-03, -9.258433378949335e-03, -4.141141776071200e-02, -3.533855069063214e-01, -4.922586783964662e+00, -1.310199314531033e+02, -1.215202553213389e+04, -7.225559590989462e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
