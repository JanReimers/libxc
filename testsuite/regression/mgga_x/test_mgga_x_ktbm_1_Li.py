
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.995784615742025e+00, -1.407355976107956e+00, -3.426077137188496e-01, -1.788287503914206e-01, -7.490342288707033e-02, -1.280978805143287e-02, -2.354295025587896e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.486846227160526e+00, -2.489272723694343e+00, -1.660912627111923e+00, -1.662375935186644e+00, -4.237811714105936e-01, -4.252089179058128e-01, -2.294470057936404e-01, -1.626841118127992e-02, -8.811200452480233e-02, -5.159640543146993e-04, -1.669601045190515e-02, -1.698290704332911e-02, -3.362265508809424e-04, -2.450035380670475e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.329093940555413e-04, 0.000000000000000e+00, -5.310815419041241e-04, -2.113017312182568e-03, 0.000000000000000e+00, -2.106915450143233e-03, -5.556855638205196e-02, 0.000000000000000e+00, -5.739986557240634e-02, -8.149106501112062e+00, 0.000000000000000e+00, -1.158135219851722e+01, -7.952892436117202e+01, 0.000000000000000e+00, -2.894646072396702e+04, -3.908612784629282e-01, 0.000000000000000e+00, -1.035643173946059e+01, -8.048958977965169e-01, 0.000000000000000e+00, -1.310446505116527e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_1_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.961935159466616e-02, 1.960429260953830e-02, 2.724788212780821e-02, 2.724113903245747e-02, 1.496288647897856e-02, 1.604068004424826e-02, 2.185644560421467e-01, 1.481300915887132e-04, 2.058466041419198e-01, 1.179385700487998e-05, 1.184402215527495e-07, 1.507074009326762e-04, 7.738381265459534e-16, 5.716590176546638e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
