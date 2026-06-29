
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.143324877382589e+00, -4.060575427156447e+00, -3.944699798143807e+00, -3.784344844990811e+00, -3.566185046192309e+00, -3.276567325623762e+00, -2.905368355896242e+00, -2.452870759569671e+00, -1.938488983381431e+00, -1.401199591570769e+00, -8.722039864927216e-01, -5.014093950818708e-01, -4.179947018610047e-01, -3.122539815842996e-01, -1.779064764229445e-01, -6.565359124486157e-02, -8.474790911072314e-03, -1.730496919339725e-04, -1.406680149297046e-06, -1.895303220909403e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.289007625537629e+00, -5.173649218889567e+00, -5.011872095160100e+00, -4.787507291035785e+00, -4.481274805203633e+00, -4.072799850205466e+00, -3.545759976898141e+00, -2.898287715563142e+00, -2.161741437697609e+00, -1.439282207217334e+00, -8.722712438118800e-01, -6.915347436744683e-01, -6.009664947313305e-01, -4.488517512829885e-01, -2.497587458399222e-01, -8.292759930964638e-02, -1.520509160644892e-02, -3.736871694038810e-04, -2.832712165787398e-06, -3.791225340366316e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.102176871453989e-06, -3.365396983097691e-06, -3.781964901239121e-06, -4.468942795521447e-06, -5.670077681711566e-06, -7.950409315339616e-06, -1.280410909965559e-05, -2.486902467185484e-05, -6.154635965737667e-05, -2.000176812871702e-04, -9.538727547932639e-04, -1.999638235830847e-03, 5.667717965838238e-04, -3.788165405862508e-03, -2.604916048315666e-02, -1.750734820495605e-01, -1.901794591317209e-01, 4.264884175633690e-02, 6.034998359792557e-03, 1.504922560370423e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
