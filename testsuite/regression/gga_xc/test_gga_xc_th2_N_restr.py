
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.728878761287014e+00, -4.628152705713691e+00, -4.486685421534209e+00, -4.290341274083720e+00, -4.022772293889830e+00, -3.668382208008848e+00, -3.219516583922355e+00, -2.689636774319211e+00, -2.129070931690406e+00, -1.615445864648100e+00, -1.118721260241044e+00, -7.046221133572629e-01, -6.082620258231697e-01, -5.071196479211701e-01, -3.766484517776107e-01, -2.486994612156983e-01, -1.397248565401560e-01, -5.421194965863049e-02, -8.428581037934669e-04, 1.377810747521807e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.619043680414085e+00, -6.493683996568063e+00, -6.313479732291362e+00, -6.055414289040259e+00, -5.688864720033436e+00, -5.176602247787353e+00, -4.481775628919481e+00, -3.587216976938727e+00, -2.534186650920704e+00, -1.492169457767404e+00, -8.950282860956073e-01, -8.789768829807877e-01, -7.859622691839164e-01, -6.108845403054592e-01, -3.997135699964089e-01, -2.111875000237447e-01, -6.821736570747390e-02, 3.082197565974244e-02, 8.559607771262104e-02, 9.334026093999939e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.237372909776164e-06, 3.528771541002749e-06, 3.945559777910037e-06, 4.530466017109347e-06, 5.306035805014950e-06, 6.145670592747517e-06, 6.177159349284893e-06, 8.297703866619404e-07, -3.485082147894878e-05, -2.554186764852901e-04, -1.555513453749272e-03, -4.120182466396388e-03, -6.892601679056211e-03, -2.061870446590695e-02, -9.058193147628657e-02, -6.710932633831100e-01, -9.386445803164786e+00, -3.060051145525980e+02, -3.342616628919373e+04, -2.227313133211057e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
