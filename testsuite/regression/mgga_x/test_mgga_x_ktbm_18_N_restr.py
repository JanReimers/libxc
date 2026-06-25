
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_18_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.209454785104861e+00, -5.108748878129066e+00, -4.967440788778017e+00, -4.771233573321721e+00, -4.502735863915955e+00, -4.142395246785276e+00, -3.670274679769076e+00, -3.066728625213511e+00, -2.312359536224998e+00, -1.457088021233335e+00, -8.018662436117168e-01, -5.523499922636714e-01, -5.794335907125667e-01, -5.036936302642145e-01, -3.285560455898267e-01, -1.602236619252856e-01, -6.437643250939792e-02, -2.015884461911341e-02, -4.166722786457243e-03, -4.610591389305515e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_18_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.289306341763002e+00, -6.151265288588601e+00, -5.958269131198024e+00, -5.691957615674060e+00, -5.331668150202436e+00, -4.858946172238413e+00, -4.268765169971184e+00, -3.589666925159982e+00, -2.871314971790951e+00, -1.998750686007346e+00, -1.112242585161678e+00, -7.970654657595549e-01, -8.741126878394745e-01, -6.863747070406006e-01, -4.534611177215474e-01, -2.175716732173151e-01, -8.374569958007901e-02, -2.594346401963576e-02, -5.340497471625707e-03, -5.895969501599102e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_18_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.298841467337579e-05, -1.405186115743114e-05, -1.572831107153775e-05, -1.847611163461600e-05, -2.323188696688608e-05, -3.209681535166881e-05, -5.027095174953275e-05, -9.149197052596063e-05, -1.877490517728496e-04, -3.641179466063148e-04, -6.359179101715911e-04, -3.532848901346847e-03, -2.609971321369587e-02, -6.619984062960727e-02, -1.725409864831217e-01, -3.732579025481371e-01, -9.028677729390927e-01, -6.262511021620697e+00, -1.569826259078209e+02, -1.418033231925771e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_18_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_18", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.351918717430091e-02, 1.391180476901184e-02, 1.449823798201567e-02, 1.538781623598727e-02, 1.676508806887008e-02, 1.894856909722053e-02, 2.246067665482962e-02, 2.779512910777018e-02, 3.267188728238794e-02, 2.515964198806293e-02, 8.860565434653559e-03, 9.114976649537174e-03, 6.841480347135011e-02, 1.127850279743760e-01, 1.231630156139609e-01, 5.026194493719066e-02, 8.655157970563250e-03, 1.607913466530161e-03, 3.474839076287659e-04, 4.303888266387898e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
