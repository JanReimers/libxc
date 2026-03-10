
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_tpss0_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.526032960407857e+00, -1.065584015552439e+00, -3.039871254721769e-01, -1.351026866172665e-01, -5.748751204793626e-02, -1.540836721630357e-02, -2.878940233985846e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_tpss0_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.910829275391507e+00, -1.912426042653784e+00, -1.368076726019213e+00, -1.369361532059978e+00, -2.815317838625759e-01, -2.821438178050953e-01, -1.895617175198106e-01, -4.157210497350812e-01, -5.860202210067898e-02, -1.029051677743744e-02, -2.059293793154635e-02, -2.044497207220321e-02, -4.156166464749471e-04, -2.954656511792497e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpss0_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.594905593824951e-04, 1.933562908123027e-04, -6.588149064094997e-04, -9.784186373323889e-04, 3.188370920880543e-04, -9.764305035419385e-04, -5.013502558839085e-02, -2.337108015954623e-02, -4.959478223238099e-02, 1.189644488357855e+01, 8.871800675491188e+01, 4.553821217579306e+02, -3.216189351663591e+01, 3.144581314849045e+01, 6.254082031926517e+04, -2.115095753517460e-01, -2.079140541182842e-04, -1.974636845174018e-01, -9.699154996144951e-01, 3.214170531789104e-06, -1.388334334822588e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_tpss0_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_tpss0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.127040913358025e-02, 3.136659900080805e-02, 1.686831252647410e-02, 1.692841068214171e-02, 9.331907347370791e-04, 8.701700967764555e-04, -3.779296660026985e-01, -1.137154461645177e+00, -2.805233081896397e-02, -3.762624499430667e-02, 2.608173208270902e-14, 5.775389609758901e-11, -9.070594632908742e-32, 4.530824739370707e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
