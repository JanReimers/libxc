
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.011966557312022e+01, -9.913591260280793e+00, -9.624048090703589e+00, -9.221486238357123e+00, -8.670286023460140e+00, -7.932153137857796e+00, -6.975048010831685e+00, -5.790667215849127e+00, -4.422070775855238e+00, -3.000951747990516e+00, -1.802226131515233e+00, -1.196462499756251e+00, -9.849082857979885e-01, -7.363421699885122e-01, -4.053958396133890e-01, -1.330518258276205e-01, -1.694961265013733e-02, -6.232097240893121e-04, -5.604690626306913e-06, -7.580602262498400e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.312057370045650e+01, -1.287552418418332e+01, -1.252925669456621e+01, -1.204414638444627e+01, -1.137328505964822e+01, -1.046362920259056e+01, -9.266417215820146e+00, -7.760101320634949e+00, -5.989827776292879e+00, -4.123201790286858e+00, -2.527617072647293e+00, -1.686135979386131e+00, -1.370715561974646e+00, -1.077804650767907e+00, -6.294697442520780e-01, -2.291593226029981e-01, -3.252569316617651e-02, -1.240666759083865e-03, -1.120713696452357e-05, -1.516116739504593e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.576937118495958e-06, -5.601763372141272e-06, -5.637470472913596e-06, -5.688519846339615e-06, -5.760572651148196e-06, -5.859895867875787e-06, -5.992301923976365e-06, -6.168511964627734e-06, -6.472488474026621e-06, -7.676854585432615e-06, -2.216005871989293e-05, -2.554953458970780e-03, -2.163974959568715e-02, -5.260327661813508e-03, -2.322854744695001e-03, -8.378683547465192e-04, -8.138626143955376e-05, -1.265512990913430e-06, -2.741978255463879e-09, -4.520978357634321e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
