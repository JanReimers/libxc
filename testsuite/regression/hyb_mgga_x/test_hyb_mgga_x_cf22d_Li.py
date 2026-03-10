
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_cf22d_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_cf22d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.660150188349695e-01, -5.284555702975646e-01, -3.352494587187450e-01, -4.063509334037751e-02, -5.458037440319757e-02, 7.894262372270676e-04, -6.261875434406540e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_cf22d_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_cf22d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.124321082978714e+00, 2.134896928985226e+00, -1.521435732120045e-01, -1.496286757547681e-01, -2.658831939633811e-01, -2.635584367436059e-01, -1.408756698852953e-01, 1.049417927822358e-03, -3.766805754618384e-02, -5.723597749709985e-07, 1.314826628999729e-03, 1.129862809845133e-03, -7.274915826787640e-07, -6.653385800266284e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_cf22d_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_cf22d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.817376829657021e-03, 0.000000000000000e+00, -1.817134948997509e-03, -1.550701484749003e-03, 0.000000000000000e+00, -1.557355419884665e-03, -1.963697598248751e-01, 0.000000000000000e+00, -1.992717087463531e-01, 1.090619403729772e+00, 0.000000000000000e+00, 1.508685241684917e-01, -1.575920491536712e+02, 0.000000000000000e+00, 1.343307557217988e+00, 1.558487836979630e-01, 0.000000000000000e+00, 1.405015806619367e-01, 9.807046543277246e-01, 0.000000000000000e+00, 1.406068104462824e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_cf22d_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_cf22d", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.577206854532989e-01, -1.583382410911965e-01, -3.175994911031679e-02, -3.178988809827508e-02, 3.117332434859511e-02, 3.220047494606233e-02, 2.245237544540498e+00, 1.695440705055219e-05, 3.049117091206580e-01, 3.352301805340493e-09, 8.394143191569938e-09, 1.832587899051027e-05, 4.558465051255533e-20, 3.737581564592187e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
