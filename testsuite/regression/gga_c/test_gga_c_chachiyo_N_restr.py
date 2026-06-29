
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_chachiyo_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_chachiyo", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.043518807583069e-02, -5.948449410712635e-02, -5.812909129383509e-02, -5.620434493120906e-02, -5.348723634810618e-02, -4.968684206693774e-02, -4.445322763712137e-02, -3.745328740490074e-02, -2.866423083953885e-02, -1.931863372252753e-02, -1.498114920390606e-02, -4.161847819709470e-02, -5.078744363397435e-02, -3.562221531528000e-02, -1.992361312819613e-02, -6.498926117649816e-03, -3.760335790240699e-04, -9.486321339917215e-09, -1.665895009161721e-39, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_chachiyo_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_chachiyo", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.240688923474981e-01, -1.228003551700721e-01, -1.209686370124108e-01, -1.183200597472567e-01, -1.144843263350950e-01, -1.089226851294491e-01, -1.008679569189705e-01, -8.931768227383879e-02, -7.339562483795917e-02, -5.445738940368577e-02, -4.570977091308160e-02, -8.463133693281626e-02, -8.050334952330214e-02, -7.491031566687138e-02, -5.584502468062759e-02, -2.625395578687614e-02, -2.626274966859598e-03, -1.611560187821598e-07, -1.269980225607809e-37, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_chachiyo_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_chachiyo", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.768238679293967e-07, 7.173907910282450e-07, 7.797285304745843e-07, 8.782428036412315e-07, 1.040174055702991e-06, 1.321301440136794e-06, 1.847401487617927e-06, 2.938065752295291e-06, 5.554648908649796e-06, 1.382235673185368e-05, 7.987716080497316e-05, 3.262003811385170e-03, 9.339862953569526e-03, 1.374808551346475e-02, 3.291783274620262e-02, 1.034495545084235e-01, 1.454895835177673e-01, 3.001239107321087e-04, 2.561477511258774e-32, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
