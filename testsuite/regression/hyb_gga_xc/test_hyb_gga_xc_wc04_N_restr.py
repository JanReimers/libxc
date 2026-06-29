
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wc04_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wc04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.013076812372388e-01, -3.030533347510472e-01, -3.055868584627611e-01, -3.092791257655159e-01, -3.146911947047490e-01, -3.226799124303150e-01, -3.345305076050913e-01, -3.519089042086891e-01, -3.751946536783295e-01, -3.916060262234823e-01, -3.207498068366670e-01, -1.261272149459650e-01, -9.969928092800300e-02, -1.116746501216510e-01, -1.198024663039389e-01, -1.211728043087804e-01, -1.120028301566253e-01, -8.893038210295363e-02, -6.144082831641713e-02, -4.136850688765752e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wc04_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wc04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.050273668365745e-02, 2.270557915550017e-02, 2.582014648871591e-02, 3.018467820083690e-02, 3.621037128256682e-02, 4.430701596979138e-02, 5.459424208452146e-02, 6.595553710751155e-02, 7.332333768439196e-02, 6.293694061153667e-02, 2.176339418459602e-02, -5.836670258073736e-02, -7.510919082972983e-02, -5.555651916922828e-02, -4.056118870870911e-02, -3.573345669964469e-02, -3.924901214832836e-02, -3.469040223293542e-02, -1.920215959502862e-02, -7.643562938418569e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wc04_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wc04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.132482173662373e-06, -4.455995156169837e-06, -4.964518984687503e-06, -5.795112351567141e-06, -7.227871040528050e-06, -9.897972150572154e-06, -1.544489421217182e-05, -2.884414758586963e-05, -6.861885611961727e-05, -2.247182031297210e-04, -1.135894473790557e-03, -7.175090732106358e-03, -1.430403198169785e-02, -2.811441099172400e-02, -9.823879447745071e-02, -6.137602236607291e-01, -6.989233322284369e+00, -1.820116792852690e+02, -1.687613234849402e+04, -1.003449588215622e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
