
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_th2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.728878761287014e+00, -4.628152705713690e+00, -4.486685421534208e+00, -4.290341274083720e+00, -4.022772293889830e+00, -3.668382208008847e+00, -3.219516583922355e+00, -2.689636774319211e+00, -2.129070931690406e+00, -1.615445864648100e+00, -1.118721260241044e+00, -7.046221133572629e-01, -6.082620258231697e-01, -5.071196479211701e-01, -3.766484517776107e-01, -2.486994612156982e-01, -1.397248565401560e-01, -5.421194965863049e-02, -8.428581037934669e-04, 1.377810747521807e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_th2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.619043680414091e+00, -6.493683996568056e+00, -6.313479732291361e+00, -6.055414289040255e+00, -5.688864720033435e+00, -5.176602247787356e+00, -4.481775628919479e+00, -3.587216976938727e+00, -2.534186650920706e+00, -1.492169457767405e+00, -8.950282860956071e-01, -8.789768829807878e-01, -7.859622691839159e-01, -6.108845403054590e-01, -3.997135699964088e-01, -2.111875000237448e-01, -6.821736570747396e-02, 3.082197565974243e-02, 8.559607771262105e-02, 9.334026093999941e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_th2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.237372909776167e-06, 3.528771541002702e-06, 3.945559777910037e-06, 4.530466017109344e-06, 5.306035805015001e-06, 6.145670592747615e-06, 6.177159349284886e-06, 8.297703866620581e-07, -3.485082147894876e-05, -2.554186764852901e-04, -1.555513453749272e-03, -4.120182466396389e-03, -6.892601679056205e-03, -2.061870446590694e-02, -9.058193147628656e-02, -6.710932633831100e-01, -9.386445803164785e+00, -3.060051145525979e+02, -3.342616628919372e+04, -2.227313133211057e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
