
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.987699769913804e-02, -5.882876171491225e-02, -5.732717713140442e-02, -5.518028652564619e-02, -5.212013002722642e-02, -4.778187874297297e-02, -4.170095553491866e-02, -3.341184013502799e-02, -2.297062340996049e-02, -1.263140302074212e-02, -9.133781556088377e-03, -4.022496647946791e-02, -5.079918118402050e-02, -3.406224592916744e-02, -1.680049725407686e-02, -4.104094120975336e-03, -2.672901276279810e-04, -2.942499063665963e-06, -2.965584511901292e-09, -9.513180174169911e-14]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.290298890228970e-01, -1.279962201370922e-01, -1.264938234415744e-01, -1.242982698424882e-01, -1.210617008728463e-01, -1.162222218182507e-01, -1.088182327287086e-01, -9.711709105317586e-02, -7.830426880967764e-02, -5.217707081626406e-02, -4.044360553688620e-02, -8.800095039672215e-02, -8.352339602144040e-02, -7.838414431602340e-02, -5.633542408395738e-02, -1.996342938843753e-02, -1.603532584381347e-03, -1.882648182803225e-05, -1.937946289386062e-08, -6.293202464096663e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.325170750789542e-07, 7.808275253245803e-07, 8.556497257808964e-07, 9.752198650000554e-07, 1.174849660994240e-06, 1.528759428084468e-06, 2.207911385128113e-06, 3.642804575261413e-06, 6.986614917993412e-06, 1.597295677688758e-05, 8.376235523424663e-05, 3.666174417486489e-03, 1.054985769259889e-02, 1.572835720802430e-02, 3.672474644040790e-02, 8.460519812551771e-02, 8.990425713604713e-02, 3.505007502893610e-02, 4.304220120209722e-03, 1.072748047817719e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
