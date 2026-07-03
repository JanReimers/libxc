
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_tlda_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tlda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.202616286074069e+00, -3.162622844048273e+00, -3.106011411341612e+00, -3.026465316987966e+00, -2.915894638414739e+00, -2.764604193092445e+00, -2.562250669604906e+00, -2.300137690338608e+00, -1.975208198110677e+00, -1.595444242875706e+00, -1.186018583060680e+00, -7.993976967601515e-01, -5.434692740906627e-01, -4.415346702654298e-01, -3.459956430983337e-01, -2.392121746497134e-01, -1.423780400336715e-01, -7.011970785363328e-02, -2.672877574592146e-02, -7.037947923907980e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_tlda_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tlda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.202616286074068e+00, -3.162622844048272e+00, -3.106011411341612e+00, -3.026465316987966e+00, -2.915894638414738e+00, -2.764604193092445e+00, -2.562250669604906e+00, -2.300137690338607e+00, -1.975208198110677e+00, -1.595444242875707e+00, -1.186018583060680e+00, -7.993976967601514e-01, -5.434692740906627e-01, -4.415346702654298e-01, -3.459956430983337e-01, -2.392121746497134e-01, -1.423780400336715e-01, -7.011970785363328e-02, -2.672877574592146e-02, -7.037947923907981e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_tlda_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tlda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_tlda_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_tlda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.605735570163511e-02, -2.577345613850076e-02, -2.537179772403279e-02, -2.480684978134363e-02, -2.401804882804048e-02, -2.292669993230901e-02, -2.143470296887859e-02, -1.943326876409998e-02, -1.685590942971068e-02, -1.392592073397217e-02, -1.242857938793309e-02, -2.321449371933116e-02, -7.214607214923406e-02, -8.602233431467872e-02, -7.155973997915302e-02, -5.441942581367996e-02, -3.658036012672262e-02, -2.037893461228003e-02, -8.565507645384203e-03, -2.408682237254057e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
