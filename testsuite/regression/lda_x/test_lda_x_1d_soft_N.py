
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_1d_soft_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_soft", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.013074411211456e-05, -2.867953873820835e-05, -2.671329345214556e-05, -2.413628189456557e-05, -2.099243791447938e-05, -1.818530512138982e-05, -2.372627529583145e-04, -3.525000638853985e-04, -4.939551818223908e-01, -4.828115583646407e-01, -4.372831493751685e-01, -3.636247590753187e-01, -3.215076400988390e-01, -2.425199104486665e-01, -1.260808628019562e-01, -3.734271685862189e-02, -5.342585045526245e-03, -2.911704572618942e-04, -4.080406021273412e-06, -8.213679386550039e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_1d_soft_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_1d_soft", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.013258495872341e-05, -3.013199373628176e-05, -2.868099124740160e-05, -2.867978856553031e-05, -2.671568617478216e-05, -2.671326366369960e-05, -2.414003769062763e-05, -2.413526979495155e-05, -2.100256025235232e-05, -2.099400120940305e-05, -1.822434664390304e-05, -1.821783509368041e-05, -2.378643586622527e-04, -2.376643116099362e-04, -2.237186829507003e-04, -4.880743773942345e-04, -4.999999999999529e-01, -4.999999999999519e-01, -4.999999997082895e-01, -4.999999977243572e-01, -4.996927593210450e-01, -4.964774394832454e-01, -4.899504641203143e-01, -3.829225228404022e-01, -4.698329899762635e-01, -3.125455031686339e-01, -4.005371385565661e-01, -2.249346401118012e-01, -2.371609383212167e-01, -9.975558800511186e-02, -7.559130717605031e-02, -2.199653653135556e-02, -1.096972319807179e-02, -1.926383880945567e-03, -5.860109833344424e-04, -4.795593065823748e-05, -8.042874365275345e-06, -2.083543036498982e-07, -1.611314633160957e-08, -8.725381516513981e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
