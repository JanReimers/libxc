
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.103934411392993e+00, -4.022003531556984e+00, -3.907265369043439e+00, -3.748461783514423e+00, -3.532351614252596e+00, -3.245285955057088e+00, -2.876881965748274e+00, -2.426470292950348e+00, -1.911127087373080e+00, -1.368168622065290e+00, -8.431986479241907e-01, -4.860375598034751e-01, -3.958173135488212e-01, -3.047835810854598e-01, -1.830010903065603e-01, -7.327844929500374e-02, -1.257665302492804e-02, -5.143360101191970e-04, -4.633767754926359e-06, -6.265003964850678e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.184803018332460e+00, -5.071769622192602e+00, -4.913400512277654e+00, -4.694066268364872e+00, -4.395322360379185e+00, -3.998087178396403e+00, -3.487953269921070e+00, -2.865394845789276e+00, -2.162193827473721e+00, -1.461791814580383e+00, -9.010186336831513e-01, -6.402419541333155e-01, -5.483662067530853e-01, -4.085148937876671e-01, -2.404252749236764e-01, -1.022132473390882e-01, -2.178799978145459e-02, -1.016578115304379e-03, -9.265823362815492e-06, -1.253000313317461e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.824217020237255e-06, -4.116971763952593e-06, -4.575945115115336e-06, -5.322691015310194e-06, -6.603248909149107e-06, -8.968071491178318e-06, -1.380987572724432e-05, -2.522476931997951e-05, -5.767170228129010e-05, -1.749912460013412e-04, -7.738484420142191e-04, -4.452424623119499e-03, -8.383930763005955e-03, -1.441431299563927e-02, -3.647819010596774e-02, -1.007945017635269e-01, -1.171861322328314e-01, -1.558166961940860e-02, -2.862071189322283e-04, -6.459955917837336e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
