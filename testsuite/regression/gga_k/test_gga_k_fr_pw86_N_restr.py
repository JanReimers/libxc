
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_fr_pw86_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_fr_pw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.410332432500442e+01, 9.046503602057032e+01, 8.549104408764090e+01, 7.883997919167149e+01, 7.022354282225685e+01, 5.955230040731544e+01, 4.714837291895234e+01, 3.394395325159751e+01, 2.146385459839661e+01, 1.140326628331535e+01, 4.956324993479331e+00, 2.204341646093460e+00, 1.622182428539700e+00, 1.100838540222672e+00, 5.572106194050290e-01, 2.005109162257587e-01, 4.809706071337130e-02, 7.084398783114581e-03, 5.517330090740854e-04, 1.610169612072461e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_fr_pw86_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_fr_pw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.480841879902012e+02, 1.420087423812693e+02, 1.337093265304278e+02, 1.226265373178140e+02, 1.083041890491560e+02, 9.065184152917809e+01, 7.033854417986701e+01, 4.917025480311113e+01, 2.997415761048251e+01, 1.541812996002075e+01, 6.631598720367503e+00, 3.335154070510820e+00, 2.597904749711144e+00, 1.630674538193632e+00, 7.644109067358827e-01, 2.639690679553163e-01, 6.111535371514917e-02, 8.354605981921543e-03, 6.268383776488461e-04, 1.824917506415587e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_fr_pw86_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_fr_pw86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.393609837327910e-05, 1.001950937064089e-04, 1.098413676043664e-04, 1.251279666209712e-04, 1.502717823295342e-04, 1.936321348429101e-04, 2.726083413462401e-04, 4.244034598624692e-04, 7.316750231295799e-04, 1.443558715001736e-03, 4.338606384673450e-03, 2.718226174053085e-02, 3.928089346042529e-02, 7.581201967521378e-02, 1.547884653666769e-01, 3.759900303827055e-01, 1.291142403138868e+00, 7.780306990286675e+00, 7.969714511157110e+01, 1.815588653566524e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
