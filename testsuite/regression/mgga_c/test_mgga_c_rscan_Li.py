
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_rscan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.565339835877350e-02, -2.438245086237929e-02, -1.478860048148416e-02, -6.628036638934437e-05, -1.371567820516312e-08, -9.702775457104781e-04, -2.343199001860878e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_rscan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.821765506005461e-02, -2.814486201849026e-02, -2.858545376836940e-02, -2.852009591872649e-02, -5.063509245842054e-02, -5.065509384093979e-02, -3.889562270268741e-04, -1.583327632021318e-01, -9.058263011202383e-09, -8.050532869593559e-02, -1.833586322610125e-03, -1.850665352756899e-03, -3.941189892834276e-06, -6.723003196124968e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rscan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.789812516446466e-06, 3.579625032892933e-06, 1.789812516446466e-06, 9.571112072400239e-06, 1.914222414480048e-05, 9.571112072400239e-06, 1.934192194294122e-02, 3.868384388588243e-02, 1.934192194294122e-02, 5.322175212739143e-01, 1.064435042547829e+00, 5.322175212739143e-01, 1.477384132723691e-05, 2.954768265447383e-05, 1.477384132723691e-05, 2.761173024152648e+00, 5.522346048305296e+00, 2.761173024152648e+00, 2.619901438994025e+03, 5.239802877988050e+03, 2.619901438994025e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rscan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.105069673857442e-08, -2.105069673857441e-08, -8.458084594880516e-07, -8.458084594880514e-07, -8.240394607201173e-03, -8.240394607201169e-03, -2.030355780601376e-02, -2.030355780600927e-02, -1.195738410401517e-12, -1.195738409435472e-12, -1.311959429187563e-06, -1.311959429187564e-06, -2.017997649494898e-13, -2.017997649494899e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
