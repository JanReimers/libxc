
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_b88_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.322854093434036e+00, -4.241122383748295e+00, -4.126686631982516e+00, -3.968352585618512e+00, -3.752994112140283e+00, -3.467181958165918e+00, -3.100978869584120e+00, -2.654660394307860e+00, -2.147215516271833e+00, -1.617616953612773e+00, -1.089640013317294e+00, -6.680731775676255e-01, -5.648783017930552e-01, -4.747588853263801e-01, -3.509396684638343e-01, -2.331332763357188e-01, -1.464411431667578e-01, -9.075621279207408e-02, -5.846477495628762e-02, -4.057493874739779e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_b88_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.378626078498023e+00, -5.264924253161031e+00, -5.105569699987646e+00, -4.884767513426062e+00, -4.583805328681358e+00, -4.183152977896851e+00, -3.667627760603534e+00, -3.036358056225545e+00, -2.319054503931975e+00, -1.598326715267790e+00, -1.026329835963002e+00, -8.013374988564268e-01, -7.146645705978429e-01, -5.573301363945710e-01, -3.636478987182616e-01, -1.962082841069470e-01, -9.213593553174576e-02, -4.022728163599628e-02, -1.596312448236550e-02, -6.636147118775235e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_b88_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b88", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.132900774748393e-06, -4.456446692562662e-06, -4.965022326051272e-06, -5.795700394115835e-06, -7.228605422367481e-06, -9.898979949294431e-06, -1.544647249186865e-05, -2.884711503255184e-05, -6.862601545704256e-05, -2.247424238226911e-04, -1.136023617335683e-03, -7.175883450225560e-03, -1.430560884113080e-02, -2.811764004791372e-02, -9.825111261564355e-02, -6.138508638598920e-01, -6.990355864843388e+00, -1.820304068158301e+02, -1.687782013050707e+04, -1.003549943209943e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
