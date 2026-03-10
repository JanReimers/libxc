
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_pi_m06_2x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.300253644747749e-02, -4.541748799196427e-02, -2.431600408001888e-02, 1.387652529994784e-03, 3.161973779679551e-08, 1.675000230472811e-02, 5.569094896240598e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_pi_m06_2x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.088447294755956e-02, -1.065546095548453e-02, -5.419166207557452e-02, -5.402403184075705e-02, -1.013859662374084e-02, -1.254447264456848e-02, 2.871236898784333e-02, 3.293991647465873e-01, -1.603984452492746e-02, 2.043465787943281e-01, 3.008280916515839e-02, 2.606187249860146e-02, 8.175105444597343e-04, 8.897083858545102e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.121732038316508e-04, 0.000000000000000e+00, -2.120543482874321e-04, -1.258321019814686e-04, 0.000000000000000e+00, -1.263389240461727e-04, -6.629322072494180e-03, 0.000000000000000e+00, -1.724852603601264e-03, -3.338396561360208e+01, 0.000000000000000e+00, -1.090803198919231e+02, 9.359706495840814e+01, 0.000000000000000e+00, -1.538782005106270e+06, 3.504273843972726e-01, 0.000000000000000e+00, -3.346991239437331e+02, -2.780615269687563e+01, 0.000000000000000e+00, -7.393357368906964e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pi_m06_2x_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pi_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.088587627264318e-02, 1.092062138218527e-02, 4.080991640224203e-03, 4.106205492304249e-03, -5.859428018897241e-04, -2.301695876897766e-03, 1.177922058497816e+00, 3.582302792327046e-03, -2.238350076625396e-01, 6.352452403887307e-04, 1.988961263750198e-06, 5.010430675621023e-03, 2.340767624591415e-14, 3.225322964825967e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
