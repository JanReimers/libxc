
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.463789871362050e+00, -2.452173660147033e+00, -2.435541077100662e+00, -2.411813764447430e+00, -2.378185998404327e+00, -2.331052027201697e+00, -2.266134909512996e+00, -2.178868956933349e+00, -2.064120422245913e+00, -1.907905918779784e+00, -1.626163989915536e+00, -1.015077879220950e+00, -5.378026533647893e-01, -4.415873667570998e-01, -3.990873936432813e-01, -3.418598060149058e-01, -2.761361011742797e-01, -2.092875597133153e-01, -1.468854742986543e-01, -9.210461046419487e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.642526580908033e+00, -1.634782440098022e+00, -1.623694051400441e+00, -1.607875842964954e+00, -1.585457332269551e+00, -1.554034684801131e+00, -1.510756606341998e+00, -1.452579304622232e+00, -1.376080281497276e+00, -1.271937279186523e+00, -1.084109326610358e+00, -6.767185861473004e-01, -3.585351022431928e-01, -2.943915778380664e-01, -2.660582624288542e-01, -2.279065373432706e-01, -1.840907341161864e-01, -1.395250398088768e-01, -9.792364953243612e-02, -6.140307364279657e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.009212675981624e-02, -3.996745321227545e-02, -3.978997329573852e-02, -3.953754329804676e-02, -3.917795017647891e-02, -3.866255465269553e-02, -3.791504808567980e-02, -3.681740116662896e-02, -3.522932612640334e-02, -3.330651849658342e-02, -3.408194194446146e-02, -5.895568412896483e-02, -1.427876455265173e-01, -1.720652018990141e-01, -1.650806343243726e-01, -1.555423705281672e-01, -1.418920786176773e-01, -1.216507491293066e-01, -9.414188401748920e-02, -6.304415479991862e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
