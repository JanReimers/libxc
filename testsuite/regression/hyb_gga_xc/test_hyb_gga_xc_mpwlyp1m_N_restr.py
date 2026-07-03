
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpwlyp1m_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpwlyp1m", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.169572714313725e+00, -4.091766544259480e+00, -3.982811353028159e+00, -3.832026220312949e+00, -3.626860416941212e+00, -3.354405360298380e+00, -3.004915062363138e+00, -2.577967535989218e+00, -2.089936271883950e+00, -1.574362088806941e+00, -1.061079089870902e+00, -6.762030776607139e-01, -5.778231996222855e-01, -4.858109861677957e-01, -3.553131015147610e-01, -2.213394320129499e-01, -1.166221167542611e-01, -3.710169042463224e-02, -1.563197960641942e-03, -1.039974891365651e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpwlyp1m_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpwlyp1m", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.176788610229787e+00, -5.068889824711179e+00, -4.917685051995051e+00, -4.708212304323964e+00, -4.422776770473685e+00, -4.042992116771460e+00, -3.554806879249799e+00, -2.958299422453240e+00, -2.284034362577215e+00, -1.615037749459189e+00, -1.076845831030138e+00, -8.171128235331049e-01, -7.292559198882941e-01, -5.809108578407111e-01, -3.995546443741720e-01, -2.461123127397782e-01, -1.503481809097222e-01, -9.139088623236501e-02, -3.611043783686574e-03, -1.422896053151485e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpwlyp1m_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpwlyp1m", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.903064722612826e-06, -4.206094206369263e-06, -4.681900161747466e-06, -5.457762404008809e-06, -6.792642645892463e-06, -9.269913737941775e-06, -1.437944341636120e-05, -2.655890247922651e-05, -6.172554146538735e-05, -1.912531117291988e-04, -8.879415750574825e-04, -6.094523029740806e-03, -1.225207070366006e-02, -2.259445023165853e-02, -6.711605045109392e-02, -2.484850871841570e-01, 5.367728130955500e-01, 9.932040640156161e+01, 4.172230577287334e+02, 7.817493280171700e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
