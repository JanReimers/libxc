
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.728878761287015e+00, -4.628152705713691e+00, -4.486685421534210e+00, -4.290341274083725e+00, -4.022772293889833e+00, -3.668382208008847e+00, -3.219516583922355e+00, -2.689636774319212e+00, -2.129070931690406e+00, -1.615445864648100e+00, -1.118721260241044e+00, -7.046221133572631e-01, -6.082620258231701e-01, -5.071196479211705e-01, -3.766484517776111e-01, -2.486994612156987e-01, -1.397248565401564e-01, -5.421194965863090e-02, -8.428581037938376e-04, 1.377810747521783e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.619043680414086e+00, -6.493683996568060e+00, -6.313479732291364e+00, -6.055414289040260e+00, -5.688864720033436e+00, -5.176602247787352e+00, -4.481775628919485e+00, -3.587216976938730e+00, -2.534186650920708e+00, -1.492169457767403e+00, -8.950282860956076e-01, -8.789768829807882e-01, -7.859622691839159e-01, -6.108845403054589e-01, -3.997135699964086e-01, -2.111875000237446e-01, -6.821736570747373e-02, 3.082197565974264e-02, 8.559607771262109e-02, 9.334026093999946e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.237372909776128e-06, 3.528771541002719e-06, 3.945559777910056e-06, 4.530466017109250e-06, 5.306035805014822e-06, 6.145670592747518e-06, 6.177159349284783e-06, 8.297703866617970e-07, -3.485082147894897e-05, -2.554186764852904e-04, -1.555513453749273e-03, -4.120182466396389e-03, -6.892601679056211e-03, -2.061870446590695e-02, -9.058193147628665e-02, -6.710932633831105e-01, -9.386445803164785e+00, -3.060051145525981e+02, -3.342616628919373e+04, -2.227313133211058e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
