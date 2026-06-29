
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_w94_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_w94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.830032089353068e-02, -6.748576583492931e-02, -6.626370909016341e-02, -6.440181826734626e-02, -6.151240291927244e-02, -5.694826795501914e-02, -4.970446537099014e-02, -3.867312307621303e-02, -2.434620803914773e-02, -1.169075392936171e-02, -7.902644418549766e-03, -5.279340660409752e-02, -6.982811665379041e-02, -4.481707140572137e-02, -1.670482015870112e-02, -3.137775136991128e-03, -2.631724834963895e-04, -8.041043306448149e-06, -5.956141373652065e-08, -5.776570006747225e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_w94_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_w94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.225493855538923e-01, -1.238245141568332e-01, -1.256165336597653e-01, -1.280666561669724e-01, -1.311962826091785e-01, -1.344645160735106e-01, -1.354149651462433e-01, -1.268170167680926e-01, -9.744267174651022e-02, -5.428794905527121e-02, -3.818044085381087e-02, -1.289777660436984e-01, -1.057348326788218e-01, -1.257835162106169e-01, -7.169573546542429e-02, -1.580392474049508e-02, -1.371016781474643e-03, -4.206420807305455e-05, -3.118708627855416e-07, -3.027229834988581e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_w94_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_w94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.800454347882443e-07, 6.417566355056453e-07, 7.405146949253274e-07, 9.053097817038062e-07, 1.195607904797530e-06, 1.740918393031054e-06, 2.829649930302452e-06, 5.046139429093384e-06, 9.213929247876300e-06, 1.712967799734603e-05, 8.058066796906091e-05, 6.049008701705469e-03, 1.279629082872858e-02, 2.976225865282671e-02, 5.159628833475612e-02, 6.767624869772013e-02, 7.499125758639695e-02, 7.658023746644020e-02, 6.863565786819315e-02, 5.176168997034769e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
