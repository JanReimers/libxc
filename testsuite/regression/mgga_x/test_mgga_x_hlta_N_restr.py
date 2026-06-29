
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_hlta_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_hlta", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.463789871362050e+00, -2.452173660147031e+00, -2.435541077100661e+00, -2.411813764447430e+00, -2.378185998404327e+00, -2.331052027201697e+00, -2.266134909512995e+00, -2.178868956933348e+00, -2.064120422245913e+00, -1.907905918779784e+00, -1.626163989915536e+00, -1.015077879220950e+00, -5.378026533647893e-01, -4.415873667570998e-01, -3.990873936432812e-01, -3.418598060149057e-01, -2.761361011742796e-01, -2.092875597133153e-01, -1.468854742986543e-01, -9.210461046419488e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_hlta_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_hlta", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.642526580908033e+00, -1.634782440098021e+00, -1.623694051400441e+00, -1.607875842964953e+00, -1.585457332269550e+00, -1.554034684801131e+00, -1.510756606341997e+00, -1.452579304622232e+00, -1.376080281497275e+00, -1.271937279186523e+00, -1.084109326610357e+00, -6.767185861473002e-01, -3.585351022431928e-01, -2.943915778380665e-01, -2.660582624288542e-01, -2.279065373432704e-01, -1.840907341161864e-01, -1.395250398088769e-01, -9.792364953243618e-02, -6.140307364279658e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_hlta_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_hlta", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_hlta_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_hlta", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.009212675981624e-02, -3.996745321227543e-02, -3.978997329573851e-02, -3.953754329804676e-02, -3.917795017647891e-02, -3.866255465269552e-02, -3.791504808567978e-02, -3.681740116662895e-02, -3.522932612640334e-02, -3.330651849658342e-02, -3.408194194446146e-02, -5.895568412896482e-02, -1.427876455265173e-01, -1.720652018990140e-01, -1.650806343243726e-01, -1.555423705281672e-01, -1.418920786176772e-01, -1.216507491293066e-01, -9.414188401748919e-02, -6.304415479991865e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
