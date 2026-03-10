
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbeh_whs_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbeh_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.240849764657464e+00, -8.420001729745114e-01, -1.621940468557789e-01, -4.087773008031342e-02, -3.606959525409564e-03, -1.361066924314721e-05, -9.282305075850487e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbeh_whs_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbeh_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.636794355981797e+00, -1.638261885906218e+00, -1.082626956081632e+00, -1.083550525115543e+00, -1.664922031489087e-01, -1.666050672849801e-01, -6.990185082642139e-02, -9.766423145130054e-02, -1.044250090141339e-02, 3.428185824905130e-01, -2.764826003264272e-05, -2.704422736375058e-05, -2.235001532176344e-10, -8.030241268447088e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbeh_whs_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbeh_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.352631508713534e-04, 9.190971700708737e-05, -1.346423272069470e-04, -5.620879075356527e-04, 2.980993506782571e-04, -5.598397418629370e-04, -4.680024431006596e-02, 6.249948659585068e-03, -4.668337100096655e-02, 2.983062322509313e+00, 6.762268918356342e+00, 3.381127440951618e+00, 9.725551350246333e+00, 2.258698854598491e+01, 1.129349427298481e+01, 1.584426218178231e-04, 3.357174600577143e-04, 1.594120955470278e-04, 1.606481353566573e-06, 3.212964916328967e-06, 1.606482056130378e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
