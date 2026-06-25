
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.410332432500442e+01, 9.046503602057034e+01, 8.549104408764092e+01, 7.883997919167152e+01, 7.022354282225685e+01, 5.955230040731545e+01, 4.714837291895234e+01, 3.394395325159751e+01, 2.146385459839662e+01, 1.140326628331535e+01, 4.956324993479331e+00, 2.204341646093461e+00, 1.622182428539700e+00, 1.100838540222672e+00, 5.572106194050291e-01, 2.005109162257588e-01, 4.809706071337132e-02, 7.084398783114582e-03, 5.517330090740857e-04, 1.610169612072462e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.480841879902012e+02, 1.420087423812693e+02, 1.337093265304279e+02, 1.226265373178140e+02, 1.083041890491560e+02, 9.065184152917809e+01, 7.033854417986703e+01, 4.917025480311114e+01, 2.997415761048251e+01, 1.541812996002075e+01, 6.631598720367500e+00, 3.335154070510820e+00, 2.597904749711144e+00, 1.630674538193632e+00, 7.644109067358826e-01, 2.639690679553162e-01, 6.111535371514921e-02, 8.354605981921543e-03, 6.268383776488467e-04, 1.824917506415589e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.393609837327923e-05, 1.001950937064089e-04, 1.098413676043663e-04, 1.251279666209714e-04, 1.502717823295340e-04, 1.936321348429104e-04, 2.726083413462400e-04, 4.244034598624691e-04, 7.316750231295808e-04, 1.443558715001736e-03, 4.338606384673455e-03, 2.718226174053088e-02, 3.928089346042534e-02, 7.581201967521382e-02, 1.547884653666771e-01, 3.759900303827061e-01, 1.291142403138867e+00, 7.780306990286674e+00, 7.969714511157103e+01, 1.815588653566523e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
