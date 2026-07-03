
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_camy_blyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_blyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.344385126275245e+00, -3.278672257427496e+00, -3.186631731279672e+00, -3.059211696995270e+00, -2.885742162392611e+00, -2.655164700543522e+00, -2.358900369609882e+00, -1.995825817351958e+00, -1.578217416590383e+00, -1.133054318129595e+00, -7.021346809160603e-01, -4.300373952576757e-01, -3.576714942278938e-01, -2.783694142110029e-01, -1.683033851591639e-01, -5.989822534441198e-02, 2.141377066581641e-03, -3.647196002703182e-03, -9.145397000711960e-04, -1.024011540921664e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_camy_blyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_blyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.215559686172663e+00, -4.125199152568441e+00, -3.998606183941212e+00, -3.823301800800034e+00, -3.584577431894146e+00, -3.267265326641323e+00, -2.860060985514349e+00, -2.363898252488382e+00, -1.805689439814956e+00, -1.255354440854630e+00, -8.113865057175926e-01, -5.679588695768325e-01, -4.891250477777226e-01, -3.780788402156491e-01, -2.450340673025521e-01, -1.355023047543978e-01, -5.056794969969083e-02, -5.300935840565425e-03, -1.216233248229873e-03, -1.364671481846422e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_camy_blyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_blyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.006263530740624e-06, -3.234660175473385e-06, -3.592364780444726e-06, -4.173427719422987e-06, -5.167386155370603e-06, -6.995449919460046e-06, -1.071157610533807e-05, -1.935246366644727e-05, -4.317000302917131e-05, -1.225284909229379e-04, -4.636669196854932e-04, -2.810641956702348e-03, -5.244159122025424e-03, -7.358528547287680e-03, -4.252282771946281e-03, 2.119155263571542e-01, 4.141320819562537e+00, 5.232433459587352e+00, -2.289649516132663e-04, -5.167964734269869e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
