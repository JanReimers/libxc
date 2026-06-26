
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_2d_HO2D_restr_1_zk():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_2d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.488250390729646e-01, -8.488228756321777e-01, -8.488171832441007e-01, -8.488022249275941e-01, -8.487629999285812e-01, -8.486604872542884e-01, -8.483940254474868e-01, -8.477073965700941e-01, -8.459622617844099e-01, -8.416215096036439e-01, -8.311777788385253e-01, -8.072823673703509e-01, -7.565342460979356e-01, -6.598822574255163e-01, -5.028958253921672e-01, -3.013881696191547e-01, -1.197667105539729e-01, -2.399411429987853e-02, -1.559362320936443e-03, -1.612963388541866e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_2d_HO2D_restr_1_vrho():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_2d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.273237558609447e+00, -1.273234313448267e+00, -1.273225774866151e+00, -1.273203337391391e+00, -1.273144499892872e+00, -1.272990730881433e+00, -1.272591038171230e+00, -1.271561094855141e+00, -1.268943392676615e+00, -1.262432264405466e+00, -1.246766668257788e+00, -1.210923551055526e+00, -1.134801369146903e+00, -9.898233861382746e-01, -7.543437380882508e-01, -4.520822544287321e-01, -1.796500658309594e-01, -3.599117144981779e-02, -2.339043481404664e-03, -2.419445082812800e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
