
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b3lyp5_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp5", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.517627859109246e+00, -3.451805774491727e+00, -3.359621175635588e+00, -3.232022204619899e+00, -3.058358090487786e+00, -2.827644267033215e+00, -2.531524280805608e+00, -2.169496369884904e+00, -1.755454721676197e+00, -1.319129001907496e+00, -8.904392364177909e-01, -5.776048223423409e-01, -4.960928231104804e-01, -4.163636029714202e-01, -3.040033371766602e-01, -1.896135841308918e-01, -1.061339661545571e-01, -7.207915949399427e-02, -4.385866551479724e-02, -2.942456156153258e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b3lyp5_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp5", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.395869887572926e+00, -4.304974865787097e+00, -4.177588751742520e+00, -4.001091967457234e+00, -3.760542249054748e+00, -3.440366194715649e+00, -3.028521589065391e+00, -2.524554786473297e+00, -1.952882127615013e+00, -1.380902218831042e+00, -9.205653831798228e-01, -7.036879078536099e-01, -6.277331693881162e-01, -5.026071312863318e-01, -3.474662830894915e-01, -2.111802107099862e-01, -1.066374772676633e-01, -3.787515923574380e-02, -1.381159773697291e-02, -5.057509493143401e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b3lyp5_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp5", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.932669388605007e-06, -3.160918657737278e-06, -3.519419112322406e-06, -4.104276958575015e-06, -5.111273396826152e-06, -6.982269671971077e-06, -1.084903736821494e-05, -2.009976787391289e-05, -4.700717050442343e-05, -1.476682953910482e-04, -6.920534190017270e-04, -4.558084913309869e-03, -9.115020120026908e-03, -1.686463413662664e-02, -5.054728293987275e-02, -2.050062084870618e-01, -1.602649745154709e+00, -1.268135248832186e+02, -1.215203049396449e+04, -7.225559591111586e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
