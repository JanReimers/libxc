
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_2d_b86_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.429834172492584e+01, -1.387094415458420e+01, -1.327953153397974e+01, -1.247493874753774e+01, -1.140668331833968e+01, -1.003709209250069e+01, -8.366994953208875e+00, -6.472168291554593e+00, -4.538042753402612e+00, -2.856316342630457e+00, -1.636850024895293e+00, -8.776211366394726e-01, -6.983231174326808e-01, -5.346474123251974e-01, -3.703356155992586e-01, -3.245815680165196e-01, -3.544822577963069e-01, -1.041935078581167e-01, -1.005479737529403e-02, -3.697620176657547e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_2d_b86_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.126274386640494e+01, -2.061628259867577e+01, -1.972119778649536e+01, -1.850231108568311e+01, -1.688148045509300e+01, -1.479786812432412e+01, -1.224442361415428e+01, -9.317782543861941e+00, -6.260789749712957e+00, -3.469482430527774e+00, -1.601111485436166e+00, -1.195585939473576e+00, -9.990901865955579e-01, -6.737040171319940e-01, -2.764837053233553e-01, 7.359140489101701e-02, -1.243788012722957e-01, -1.487848983281093e-01, -1.507511562626565e-02, -5.546426569317201e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_2d_b86_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.762251462082201e-06, -1.931682195351940e-06, -2.204005776691660e-06, -2.663498601129816e-06, -3.494864859701448e-06, -5.157725780447941e-06, -8.998477081719812e-06, -1.989785041700028e-05, -6.126725470114254e-05, -2.915183834152622e-04, -2.022240918328589e-03, -8.619595823481770e-03, -1.598143263694201e-02, -4.235948629487249e-02, -2.336972306048319e-01, -2.667697238603377e+00, -2.454541314116873e+01, -1.503328564293321e+01, -1.713574052872188e+00, -6.945720572034138e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
