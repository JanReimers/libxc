
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b1wc_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1wc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.564515446502717e+00, -1.115056787323510e+00, -3.362269508901622e-01, -1.494923537727515e-01, -6.556929731013286e-02, -1.724988978347341e-02, -3.224411826015363e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b1wc_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1wc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.009652528333663e+00, -2.011297060188975e+00, -1.398370982604456e+00, -1.399408803640919e+00, -3.119122987368007e-01, -3.119272293640752e-01, -1.970189385140733e-01, -1.195524320923521e-01, -7.070374736161358e-02, 3.421216851398899e-01, -2.303476873306273e-02, -2.287050731459049e-02, -4.654900619621815e-04, -3.309212790834977e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b1wc_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b1wc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.451829438989384e-04, 9.190971700708737e-05, -1.445597396700080e-04, -5.427361126879479e-04, 2.980993506782571e-04, -5.406408722227663e-04, -6.874406553384424e-02, 6.249948659585068e-03, -6.866314166805279e-02, 2.870360580539852e-01, 6.762268918356342e+00, 2.989189014224694e+00, -3.576767152285903e+01, 2.258698854598491e+01, 8.641052031118264e+00, -3.961091737967261e-01, 3.357174600577143e-04, -3.707518026446376e-01, -1.931233676420176e+00, 3.212964916328967e-06, -2.764495725835545e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
