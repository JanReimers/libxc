
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_rscan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037422780933269e+00, -1.413111879273508e+00, -3.261586294489217e-01, -1.841702389938188e-01, -7.184056513635365e-02, -6.002007206042661e-03, -1.816354230794169e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_rscan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.719570985102992e+00, -2.722014612766085e+00, -1.891943287425513e+00, -1.893636405878515e+00, -2.586900247225449e-01, -4.634039553401169e-01, -2.454626670545811e-01, -1.124692927991319e-02, -9.908290499162338e-02, -1.105765751029664e-04, -9.748732003388378e-03, -1.184713627483784e-02, -5.909662106884107e-05, -3.388131789017201e-21]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rscan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.248400047533716e-06, 0.000000000000000e+00, 7.224577549782157e-06, 4.449491155959857e-05, 0.000000000000000e+00, 4.561034488281656e-05, -2.562531855078652e-01, 0.000000000000000e+00, 1.227505756795500e-02, -3.775004467749730e-01, 0.000000000000000e+00, 2.805042356183251e+01, 7.211252343964341e+00, 0.000000000000000e+00, 2.662357904948127e+04, 2.086075920776739e+01, 0.000000000000000e+00, 2.519790219596326e+01, 4.120001825222969e+04, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rscan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.023315850766186e-07, 5.665486693700870e-19, 2.243558141248543e-05, 0.000000000000000e+00, 6.454790457243458e-02, 5.913616067810673e-17, 1.710919367334125e-02, 9.325301496968637e-36, 4.230847842552817e-13, 1.170841689695888e-35, 9.886941293759303e-07, 0.000000000000000e+00, 6.762225542634515e-13, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
