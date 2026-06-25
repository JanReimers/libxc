
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ityh_optx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh_optx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.011966557312023e+01, -9.913591260280793e+00, -9.624048090703587e+00, -9.221486238357125e+00, -8.670286023460134e+00, -7.932153137857793e+00, -6.975048010831688e+00, -5.790667215849123e+00, -4.422070775855238e+00, -3.000951747990516e+00, -1.802226131515231e+00, -1.196462499756251e+00, -9.849082857979879e-01, -7.363421699885118e-01, -4.053958396133891e-01, -1.330518258276204e-01, -1.694961265013736e-02, -6.232097240893007e-04, -5.604690626306914e-06, -7.580602262498400e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ityh_optx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh_optx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.312057370045652e+01, -1.287552418418333e+01, -1.252925669456620e+01, -1.204414638444628e+01, -1.137328505964818e+01, -1.046362920259055e+01, -9.266417215820152e+00, -7.760101320634934e+00, -5.989827776292884e+00, -4.123201790286861e+00, -2.527617072647289e+00, -1.686135979386130e+00, -1.370715561974645e+00, -1.077804650767906e+00, -6.294697442520785e-01, -2.291593226029981e-01, -3.252569316617650e-02, -1.240666759083789e-03, -1.120713696452357e-05, -1.516116739504594e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ityh_optx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh_optx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.576937118495947e-06, -5.601763372141280e-06, -5.637470472913495e-06, -5.688519846339531e-06, -5.760572651148544e-06, -5.859895867876042e-06, -5.992301923976262e-06, -6.168511964628520e-06, -6.472488474026238e-06, -7.676854585431230e-06, -2.216005871989780e-05, -2.554953458970733e-03, -2.163974959568724e-02, -5.260327661813597e-03, -2.322854744694949e-03, -8.378683547461887e-04, -8.138626143949205e-05, -1.265512990957696e-06, -2.741978257393861e-09, -4.520978572596295e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
