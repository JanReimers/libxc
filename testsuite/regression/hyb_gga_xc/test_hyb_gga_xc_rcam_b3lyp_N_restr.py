
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_rcam_b3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_rcam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.428422375882540e+00, -3.361543356994613e+00, -3.267875155873295e+00, -3.138213275003424e+00, -2.961714231271182e+00, -2.727151079918844e+00, -2.425826324112244e+00, -2.056564001095691e+00, -1.631343844360542e+00, -1.174680181558760e+00, -7.193123568816480e-01, -4.195711081926612e-01, -3.424489478882655e-01, -2.600262778130059e-01, -1.439424472712766e-01, -3.262856891513653e-02, 1.548636792665289e-02, -4.978084165191622e-04, -4.032169628216981e-04, -1.344025527334445e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_rcam_b3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_rcam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.275261797798396e+00, -4.182770578116490e+00, -4.053190369200359e+00, -3.873746049954558e+00, -3.629381650450751e+00, -3.304582447417152e+00, -2.887839568199891e+00, -2.380366355430053e+00, -1.810597581290073e+00, -1.252275523677186e+00, -8.056465957293326e-01, -5.588314140536454e-01, -4.780262128855365e-01, -3.629252208304855e-01, -2.258161143381724e-01, -1.105211661406239e-01, -3.216818665463782e-02, -7.731874544727041e-04, -3.727498495551231e-04, -5.620293403091410e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_rcam_b3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_rcam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.620477809695921e-06, -3.896369740428607e-06, -4.328606269497199e-06, -5.031095063851739e-06, -6.233677672113712e-06, -8.448031859136083e-06, -1.295783068700168e-05, -2.347716343261494e-05, -5.263998175161895e-05, -1.509771255815285e-04, -5.803924479994007e-04, -3.417544344833989e-03, -6.292230119764632e-03, -8.682408858339404e-03, -3.576345717894527e-03, 2.446313188768642e-01, 4.198399241601624e+00, 4.771923221659921e+00, -4.371358099932058e+01, -2.599194352919792e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
