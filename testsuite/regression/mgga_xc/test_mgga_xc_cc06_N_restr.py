
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_cc06_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_cc06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.634025086835392e+00, -2.466617630964517e+00, -3.236895537772926e+00, -3.443085310443663e+00, -3.414218730862740e+00, -3.232680825218400e+00, -2.925569608365407e+00, -2.510559989510398e+00, -2.017843646828113e+00, -1.503395017554366e+00, -1.046694718265943e+00, -7.424386114830450e-01, -6.000368270502774e-01, -4.990341123228130e-01, -3.655672398786553e-01, -2.336092302940797e-01, -1.228336899527749e-01, -4.582658292153910e-02, -1.074976409817790e-02, -1.299037899890461e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_cc06_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_cc06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.181045073179098e+01, -9.990003444911162e+00, -6.619877226050662e+00, -5.646034482747041e+00, -5.088012786006939e+00, -4.580540298145113e+00, -4.014194490714453e+00, -3.354381295930275e+00, -2.614817406030554e+00, -1.870430801990409e+00, -1.264482563682644e+00, -9.142778704833810e-01, -8.095803050342402e-01, -6.551180435889540e-01, -4.552275291970457e-01, -2.779242975077820e-01, -1.518373580206647e-01, -5.928766451524119e-02, -1.411565135858618e-02, -1.721378829500334e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_cc06_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_cc06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_cc06_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_cc06", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.247698553059442e-02, -2.313399959420192e-03, -1.214653906465740e-03, -8.788926870638504e-04, -7.459128179965901e-04, -6.997796290893365e-04, -7.070395526477544e-04, -7.573041106508399e-04, -8.366488978505536e-04, -8.783475113562162e-04, -8.401839831813886e-04, -1.825982525676014e-03, -3.898691846000271e-03, -4.378563278874626e-03, -4.809511114763027e-03, -3.932072464508243e-03, -1.070285699186792e-03, -5.716315978409339e-05, -6.175442840778648e-07, -9.293562946824027e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
