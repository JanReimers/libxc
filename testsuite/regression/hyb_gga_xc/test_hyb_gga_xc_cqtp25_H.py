
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cqtp25_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cqtp25", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.205880518042234e-01, -1.954207933446651e-01, -8.923090601769772e-02, -8.898340684349764e-03, -6.404363197887428e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cqtp25_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cqtp25", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.193761968722476e-01, -2.501225749283561e-01, -2.734499506255407e-01, -2.531732451540180e-01, -1.296100717793608e-01, -1.985394380883944e-01, -1.306086132105237e-02, -5.955132574989282e-02, -8.186371145021624e-04, -4.300975694789187e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cqtp25_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cqtp25", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.532513980782212e-03, 1.725058905204017e-02, 1.293298655424470e-02, -6.117381277202361e-03, 2.740752030318160e-02, 2.052896263188538e-02, -2.120518005267304e-02, 2.351397839302277e-01, 1.763496276684386e-01, -1.566872962902010e-02, 1.004303794911071e+01, 7.532265717852737e+00, -5.884248958979188e-06, 4.221676262844986e-18, 3.166252461566851e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
