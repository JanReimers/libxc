
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_camy_b3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.494910507656621e+00, -3.428372738859004e+00, -3.335185382696189e+00, -3.206196741461626e+00, -3.030635179998473e+00, -2.797379228095150e+00, -2.497921941187657e+00, -2.131554025838069e+00, -1.711660862789361e+00, -1.266596431160332e+00, -8.279115063209483e-01, -5.193213779512418e-01, -4.395055958651464e-01, -3.592722299533636e-01, -2.463967920521352e-01, -1.321849148149303e-01, -5.467477757195410e-02, -3.701218177474903e-02, -2.184116082649920e-02, -1.436881604901737e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_camy_b3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.366462122869302e+00, -4.274536308785009e+00, -4.145722273175080e+00, -3.967282889606557e+00, -3.724163609859280e+00, -3.400740838775094e+00, -2.985114614239174e+00, -2.477436011231562e+00, -1.903641796206161e+00, -1.333482477378556e+00, -8.757192346405478e-01, -6.494427108680015e-01, -5.719510879340518e-01, -4.504451331135536e-01, -3.022386905032480e-01, -1.756888307384131e-01, -7.872108515542908e-02, -2.125449841241881e-02, -7.393568364220325e-03, -2.544780708843878e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_camy_b3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camy_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.193261518876234e-06, -3.439490277729932e-06, -3.825810775612100e-06, -4.455036808754180e-06, -5.535782801833775e-06, -7.536239823813851e-06, -1.164571409307122e-05, -2.137824693322995e-05, -4.917705289785058e-05, -1.495231140205085e-04, -6.584779793113636e-04, -4.172381042757092e-03, -8.146523153569722e-03, -1.410619074219989e-02, -3.486479940169292e-02, -4.489680654196015e-02, 8.727200107460069e-01, -5.948181118965760e+01, -5.907237414785515e+03, -3.512424801235633e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
