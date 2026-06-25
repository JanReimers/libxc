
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.143324877382590e+00, -4.060575427156447e+00, -3.944699798143808e+00, -3.784344844990810e+00, -3.566185046192308e+00, -3.276567325623761e+00, -2.905368355896242e+00, -2.452870759569672e+00, -1.938488983381431e+00, -1.401199591570769e+00, -8.722039864927215e-01, -5.014093950818708e-01, -4.179947018610047e-01, -3.122539815842997e-01, -1.779064764229445e-01, -6.565359124486148e-02, -8.474790911072318e-03, -1.730496919339727e-04, -1.406680149296325e-06, -1.895303220942982e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.289007625537630e+00, -5.173649218889566e+00, -5.011872095160100e+00, -4.787507291035784e+00, -4.481274805203631e+00, -4.072799850205465e+00, -3.545759976898141e+00, -2.898287715563143e+00, -2.161741437697608e+00, -1.439282207217336e+00, -8.722712438118811e-01, -6.915347436744683e-01, -6.009664947313302e-01, -4.488517512829887e-01, -2.497587458399221e-01, -8.292759930964651e-02, -1.520509160644894e-02, -3.736871694038922e-04, -2.832712165777872e-06, -3.791225340043693e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.102176871453989e-06, -3.365396983097689e-06, -3.781964901239122e-06, -4.468942795521442e-06, -5.670077681711578e-06, -7.950409315339621e-06, -1.280410909965558e-05, -2.486902467185482e-05, -6.154635965737660e-05, -2.000176812871702e-04, -9.538727547932650e-04, -1.999638235830849e-03, 5.667717965838221e-04, -3.788165405862496e-03, -2.604916048315668e-02, -1.750734820495610e-01, -1.901794591317195e-01, 4.264884175633658e-02, 6.034998359793878e-03, 1.504919721441281e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
