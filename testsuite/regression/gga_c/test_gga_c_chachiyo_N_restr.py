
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.043518807583070e-02, -5.948449410712634e-02, -5.812909129383508e-02, -5.620434493120907e-02, -5.348723634810618e-02, -4.968684206693774e-02, -4.445322763712138e-02, -3.745328740490075e-02, -2.866423083953884e-02, -1.931863372252753e-02, -1.498114920390605e-02, -4.161847819709470e-02, -5.078744363397435e-02, -3.562221531528000e-02, -1.992361312819613e-02, -6.498926117649813e-03, -3.760335790240697e-04, -9.486321339917218e-09, -1.665895009161721e-39, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.240688923474981e-01, -1.228003551700720e-01, -1.209686370124108e-01, -1.183200597472567e-01, -1.144843263350950e-01, -1.089226851294491e-01, -1.008679569189705e-01, -8.931768227383882e-02, -7.339562483795917e-02, -5.445738940368576e-02, -4.570977091308159e-02, -8.463133693281626e-02, -8.050334952330215e-02, -7.491031566687138e-02, -5.584502468062760e-02, -2.625395578687614e-02, -2.626274966859596e-03, -1.611560187821599e-07, -1.269980225607809e-37, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.768238679293968e-07, 7.173907910282450e-07, 7.797285304745844e-07, 8.782428036412316e-07, 1.040174055702992e-06, 1.321301440136794e-06, 1.847401487617927e-06, 2.938065752295292e-06, 5.554648908649793e-06, 1.382235673185369e-05, 7.987716080497310e-05, 3.262003811385170e-03, 9.339862953569528e-03, 1.374808551346474e-02, 3.291783274620261e-02, 1.034495545084235e-01, 1.454895835177672e-01, 3.001239107321088e-04, 2.561477511258773e-32, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
