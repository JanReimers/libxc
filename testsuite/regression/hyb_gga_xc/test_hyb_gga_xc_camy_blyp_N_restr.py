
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.344385126275246e+00, -3.278672257427496e+00, -3.186631731279673e+00, -3.059211696995270e+00, -2.885742162392612e+00, -2.655164700543521e+00, -2.358900369609882e+00, -1.995825817351958e+00, -1.578217416590383e+00, -1.133054318129595e+00, -7.021346809160605e-01, -4.300373952576757e-01, -3.576714942278938e-01, -2.783694142110029e-01, -1.683033851591638e-01, -5.989822534441195e-02, 2.141377066581638e-03, -3.647196002703183e-03, -9.145397000711960e-04, -1.024011540921664e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.215559686172663e+00, -4.125199152568441e+00, -3.998606183941213e+00, -3.823301800800034e+00, -3.584577431894147e+00, -3.267265326641323e+00, -2.860060985514348e+00, -2.363898252488382e+00, -1.805689439814955e+00, -1.255354440854630e+00, -8.113865057175929e-01, -5.679588695768325e-01, -4.891250477777225e-01, -3.780788402156490e-01, -2.450340673025520e-01, -1.355023047543978e-01, -5.056794969969085e-02, -5.300935840565424e-03, -1.216233248229873e-03, -1.364671481846422e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.006263530740623e-06, -3.234660175473387e-06, -3.592364780444727e-06, -4.173427719422986e-06, -5.167386155370607e-06, -6.995449919460043e-06, -1.071157610533806e-05, -1.935246366644727e-05, -4.317000302917132e-05, -1.225284909229379e-04, -4.636669196854933e-04, -2.810641956702348e-03, -5.244159122025423e-03, -7.358528547287677e-03, -4.252282771946302e-03, 2.119155263571544e-01, 4.141320819562538e+00, 5.232433459587353e+00, -2.289649516132663e-04, -5.167964732797091e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
