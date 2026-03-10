
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_acggap_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acggap", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.208213996193481e-02, -1.907107935379266e-02, -9.389200751568037e-03, -3.542824732291998e-04, -1.262175851682312e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_acggap_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acggap", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.694215615916237e-02, 8.059120922087113e+00, -4.073355345908318e-02, 3.282327730543200e+02, -2.886242951291023e-02, 1.974379923543796e+02, -1.926387652722024e-03, 3.501245508808863e+00, -7.983449316667675e-09, 3.738376420989306e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_acggap_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acggap", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.561964892873798e-02, 3.123929785747595e-02, 1.561964892873798e-02, 9.586311553493395e-03, 1.917262310698679e-02, 9.586311553493395e-03, 4.221430334274947e-02, 8.442860668549894e-02, 4.221430334274947e-02, 1.795266771990610e-01, 3.590533543981220e-01, 1.795266771990610e-01, 5.183978820947533e-03, 1.036795764189507e-02, 5.183978820947533e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
