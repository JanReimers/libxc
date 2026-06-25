
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_120_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_120", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.529806524701911e+00, -4.438061945828200e+00, -4.309623344034832e+00, -4.131964811434533e+00, -3.890476695479611e+00, -3.570479280879299e+00, -3.162095816894224e+00, -2.669836069813783e+00, -2.128058546966166e+00, -1.606396880155034e+00, -1.104209587386024e+00, -7.193458703236610e-01, -6.269940677554616e-01, -5.159959708025569e-01, -3.777953696784981e-01, -2.527804241964767e-01, -1.274653146235930e-01, -3.407429959706047e-02, -5.688140497608603e-03, -5.794805016326552e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_120_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_120", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.118236969214698e+00, -5.991032404498504e+00, -5.812318111536727e+00, -5.563761156859990e+00, -5.222943855346873e+00, -4.764690789910332e+00, -4.164426780954679e+00, -3.404018046492939e+00, -2.486763828744642e+00, -1.529432334115615e+00, -9.454494246099266e-01, -9.204306180249838e-01, -8.258627404143256e-01, -6.423431660664285e-01, -4.143077749375145e-01, -2.291800312863028e-01, -1.659340440420176e-01, -4.916423025808961e-02, -7.770904306849872e-03, -7.744165904411315e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_120_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_120", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.040336336929429e-06, 1.053517206357254e-06, 1.062120413520122e-06, 1.046894483214290e-06, 9.447819091884736e-07, 5.370619501866149e-07, -1.030225678868881e-06, -7.706426172340482e-06, -4.157260601539398e-05, -2.393772112673754e-04, -1.368504772462226e-03, -2.253849319372235e-03, -8.958094965028082e-04, -1.339499626648881e-02, -7.578168551559990e-02, -5.631908297283389e-01, -4.943505224609230e-01, 4.730229919309137e+00, 1.054355167401571e+01, 1.438566959523754e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
