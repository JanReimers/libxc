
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.209454785104860e+00, -5.108748878129065e+00, -4.967440788778016e+00, -4.771233573321721e+00, -4.502735863915956e+00, -4.142395246785276e+00, -3.670274679769077e+00, -3.066728625213511e+00, -2.312359536224997e+00, -1.457088021233335e+00, -8.018662436117168e-01, -5.523499922636713e-01, -5.794335907125666e-01, -5.036936302642145e-01, -3.285560455898268e-01, -1.602236619252856e-01, -6.437643250939792e-02, -2.015884461911341e-02, -4.166722786457241e-03, -4.610591389305512e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.289306341763000e+00, -6.151265288588601e+00, -5.958269131198023e+00, -5.691957615674061e+00, -5.331668150202436e+00, -4.858946172238413e+00, -4.268765169971185e+00, -3.589666925159982e+00, -2.871314971790953e+00, -1.998750686007347e+00, -1.112242585161678e+00, -7.970654657595545e-01, -8.741126878394740e-01, -6.863747070406006e-01, -4.534611177215476e-01, -2.175716732173152e-01, -8.374569958007906e-02, -2.594346401963574e-02, -5.340497471625703e-03, -5.895969501599101e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.298841467337579e-05, -1.405186115743113e-05, -1.572831107153775e-05, -1.847611163461601e-05, -2.323188696688608e-05, -3.209681535166879e-05, -5.027095174953274e-05, -9.149197052596066e-05, -1.877490517728497e-04, -3.641179466063151e-04, -6.359179101715909e-04, -3.532848901346846e-03, -2.609971321369585e-02, -6.619984062960725e-02, -1.725409864831218e-01, -3.732579025481370e-01, -9.028677729390925e-01, -6.262511021620704e+00, -1.569826259078208e+02, -1.418033231925772e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.351918717430090e-02, 1.391180476901184e-02, 1.449823798201566e-02, 1.538781623598726e-02, 1.676508806887009e-02, 1.894856909722054e-02, 2.246067665482962e-02, 2.779512910777019e-02, 3.267188728238798e-02, 2.515964198806293e-02, 8.860565434653609e-03, 9.114976649537126e-03, 6.841480347135005e-02, 1.127850279743760e-01, 1.231630156139610e-01, 5.026194493719074e-02, 8.655157970563302e-03, 1.607913466530129e-03, 3.474839076287641e-04, 4.303888266387866e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
