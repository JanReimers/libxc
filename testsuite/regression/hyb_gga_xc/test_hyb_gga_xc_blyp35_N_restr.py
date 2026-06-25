
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_blyp35_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_blyp35", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.871092757892974e+00, -2.817798981618301e+00, -2.743165746833556e+00, -2.639871450835764e+00, -2.499307043881719e+00, -2.312604209305698e+00, -2.073031062240942e+00, -1.780178839291789e+00, -1.445005832268611e+00, -1.089970440325665e+00, -7.358417712329487e-01, -4.754549128338522e-01, -4.081885395543227e-01, -3.431358248047821e-01, -2.500132974154080e-01, -1.528120955266263e-01, -8.298404357186856e-02, -6.222726550945597e-02, -3.891293640745421e-02, -2.647610632789755e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_blyp35_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_blyp35", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.563824222530410e+00, -3.489984219369030e+00, -3.386506079111059e+00, -3.243147669835077e+00, -3.047793007233680e+00, -2.787845019557154e+00, -2.453656413969791e+00, -2.045215112403565e+00, -1.583319805391763e+00, -1.124833354114387e+00, -7.576859921470229e-01, -5.766346805268575e-01, -5.149640532638522e-01, -4.135315138419865e-01, -2.890649815304811e-01, -1.812670915526427e-01, -9.302590797016194e-02, -3.063540641171953e-02, -1.158485150307720e-02, -4.449952751386016e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_blyp35_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_blyp35", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.633275418137275e-06, -2.837773114477042e-06, -3.158873200285784e-06, -3.682480163350123e-06, -4.583380552590178e-06, -6.255329693558772e-06, -9.703882643257231e-06, -1.792327298162236e-05, -4.163955125121689e-05, -1.286180696066142e-04, -5.830035173423117e-04, -3.913026500853360e-03, -7.835660258355677e-03, -1.410354418192017e-02, -3.893295388734039e-02, -1.064519337409539e-01, -3.086615867993974e-01, -1.130748656350067e+02, -1.097058308482886e+04, -6.523074630864624e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
