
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.529806524701911e+00, -4.438061945828200e+00, -4.309623344034831e+00, -4.131964811434535e+00, -3.890476695479611e+00, -3.570479280879298e+00, -3.162095816894225e+00, -2.669836069813783e+00, -2.128058546966166e+00, -1.606396880155034e+00, -1.104209587386024e+00, -7.193458703236609e-01, -6.269940677554617e-01, -5.159959708025570e-01, -3.777953696784980e-01, -2.527804241964767e-01, -1.274653146235931e-01, -3.407429959706053e-02, -5.688140497608600e-03, -5.794805016326571e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.118236969214698e+00, -5.991032404498505e+00, -5.812318111536726e+00, -5.563761156859993e+00, -5.222943855346872e+00, -4.764690789910331e+00, -4.164426780954681e+00, -3.404018046492940e+00, -2.486763828744642e+00, -1.529432334115615e+00, -9.454494246099280e-01, -9.204306180249838e-01, -8.258627404143258e-01, -6.423431660664285e-01, -4.143077749375145e-01, -2.291800312863027e-01, -1.659340440420180e-01, -4.916423025808909e-02, -7.770904306849737e-03, -7.744165904411324e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.040336336929431e-06, 1.053517206357255e-06, 1.062120413520121e-06, 1.046894483214291e-06, 9.447819091884718e-07, 5.370619501866149e-07, -1.030225678868893e-06, -7.706426172340457e-06, -4.157260601539400e-05, -2.393772112673757e-04, -1.368504772462225e-03, -2.253849319372245e-03, -8.958094965028120e-04, -1.339499626648877e-02, -7.578168551560011e-02, -5.631908297283388e-01, -4.943505224609335e-01, 4.730229919308291e+00, 1.054355167399020e+01, 1.438566959063208e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
