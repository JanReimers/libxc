
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_sfat_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sfat", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.103934411392994e+00, -4.022003531556986e+00, -3.907265369043441e+00, -3.748461783514424e+00, -3.532351614252596e+00, -3.245285955057088e+00, -2.876881965748275e+00, -2.426470292950349e+00, -1.911127087373080e+00, -1.368168622065290e+00, -8.431986479241910e-01, -4.860375598034751e-01, -3.958173135488212e-01, -3.047835810854599e-01, -1.830010903065603e-01, -7.327844929500371e-02, -1.257665302492804e-02, -5.143360101191970e-04, -4.633767754926361e-06, -6.265003964850679e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_sfat_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sfat", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.184803018332460e+00, -5.071769622192604e+00, -4.913400512277657e+00, -4.694066268364874e+00, -4.395322360379186e+00, -3.998087178396403e+00, -3.487953269921070e+00, -2.865394845789276e+00, -2.162193827473721e+00, -1.461791814580383e+00, -9.010186336831515e-01, -6.402419541333155e-01, -5.483662067530855e-01, -4.085148937876673e-01, -2.404252749236764e-01, -1.022132473390882e-01, -2.178799978145459e-02, -1.016578115304379e-03, -9.265823362815497e-06, -1.253000313317462e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_sfat_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sfat", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.824217020237255e-06, -4.116971763952594e-06, -4.575945115115338e-06, -5.322691015310195e-06, -6.603248909149107e-06, -8.968071491178316e-06, -1.380987572724433e-05, -2.522476931997952e-05, -5.767170228129011e-05, -1.749912460013411e-04, -7.738484420142197e-04, -4.452424623119500e-03, -8.383930763005958e-03, -1.441431299563928e-02, -3.647819010596776e-02, -1.007945017635268e-01, -1.171861322328315e-01, -1.558166961940849e-02, -2.862071189322283e-04, -6.459955914155392e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
