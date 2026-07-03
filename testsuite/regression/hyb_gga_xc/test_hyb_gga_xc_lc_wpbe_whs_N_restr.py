
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbe_whs_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.143324877382589e+00, -4.060575427156446e+00, -3.944699798143806e+00, -3.784344844990810e+00, -3.566185046192309e+00, -3.276567325623762e+00, -2.905368355896242e+00, -2.452870759569671e+00, -1.938488983381430e+00, -1.401199591570768e+00, -8.722039864927214e-01, -5.014093950818708e-01, -4.179947018610047e-01, -3.122539815842996e-01, -1.779064764229445e-01, -6.565359124486156e-02, -8.474790911072314e-03, -1.730496919339707e-04, -1.406680149296612e-06, -1.895303220909403e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbe_whs_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.289007625537628e+00, -5.173649218889565e+00, -5.011872095160098e+00, -4.787507291035785e+00, -4.481274805203633e+00, -4.072799850205466e+00, -3.545759976898141e+00, -2.898287715563141e+00, -2.161741437697608e+00, -1.439282207217334e+00, -8.722712438118797e-01, -6.915347436744683e-01, -6.009664947313302e-01, -4.488517512829885e-01, -2.497587458399221e-01, -8.292759930964634e-02, -1.520509160644892e-02, -3.736871694038790e-04, -2.832712165783265e-06, -3.791225339977757e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe_whs_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe_whs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.102176871453987e-06, -3.365396983097689e-06, -3.781964901239120e-06, -4.468942795521445e-06, -5.670077681711564e-06, -7.950409315339618e-06, -1.280410909965559e-05, -2.486902467185484e-05, -6.154635965737666e-05, -2.000176812871702e-04, -9.538727547932635e-04, -1.999638235830848e-03, 5.667717965838221e-04, -3.788165405862498e-03, -2.604916048315662e-02, -1.750734820495607e-01, -1.901794591317208e-01, 4.264884175633549e-02, 6.034998360765551e-03, 1.504922560370423e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
