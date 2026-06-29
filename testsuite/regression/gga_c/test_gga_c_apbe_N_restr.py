
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_apbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_apbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.987699769913804e-02, -5.882876171491224e-02, -5.732717713140441e-02, -5.518028652564623e-02, -5.212013002722643e-02, -4.778187874297297e-02, -4.170095553491865e-02, -3.341184013502801e-02, -2.297062340996051e-02, -1.263140302074212e-02, -9.133781556088363e-03, -4.022496647946792e-02, -5.079918118402050e-02, -3.406224592916743e-02, -1.680049725407688e-02, -4.104094120975343e-03, -2.672901276279845e-04, -2.942499063665963e-06, -2.965584511901292e-09, -9.513174753159048e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_apbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_apbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.290298890228970e-01, -1.279962201370922e-01, -1.264938234415744e-01, -1.242982698424882e-01, -1.210617008728463e-01, -1.162222218182507e-01, -1.088182327287086e-01, -9.711709105317590e-02, -7.830426880967765e-02, -5.217707081626406e-02, -4.044360553688615e-02, -8.800095039672218e-02, -8.352339602144040e-02, -7.838414431602342e-02, -5.633542408395740e-02, -1.996342938843755e-02, -1.603532584381376e-03, -1.882648182803225e-05, -1.937946289347097e-08, -6.293198101619822e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_apbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_apbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.325170750789540e-07, 7.808275253245803e-07, 8.556497257808964e-07, 9.752198650000556e-07, 1.174849660994240e-06, 1.528759428084468e-06, 2.207911385128114e-06, 3.642804575261413e-06, 6.986614917993415e-06, 1.597295677688758e-05, 8.376235523424659e-05, 3.666174417486490e-03, 1.054985769259889e-02, 1.572835720802431e-02, 3.672474644040789e-02, 8.460519812551767e-02, 8.990425713604712e-02, 3.505007502893610e-02, 4.304220120209721e-03, 1.072747101508004e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
