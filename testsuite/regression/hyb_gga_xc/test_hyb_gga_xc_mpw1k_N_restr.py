
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpw1k_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.543925549716572e+00, -2.496202828909843e+00, -2.429349590075176e+00, -2.336779113302204e+00, -2.210721042287959e+00, -2.043120827613258e+00, -1.827771009704160e+00, -1.564137100007543e+00, -1.262418501060715e+00, -9.458122116649816e-01, -6.376161458859462e-01, -4.269557007126811e-01, -3.761629041074044e-01, -3.096954324553164e-01, -2.217988661567895e-01, -1.385206456149042e-01, -7.798171733982198e-02, -2.039523343893816e-02, -3.927967864408436e-04, -9.641796191884598e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpw1k_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.205212187207369e+00, -3.139324679038817e+00, -3.046949975868085e+00, -2.918887937422863e+00, -2.744194475441615e+00, -2.511344457771846e+00, -2.211120138777604e+00, -1.842177145157465e+00, -1.420079912205505e+00, -9.905905463129613e-01, -6.505129821558776e-01, -5.449640268758758e-01, -4.903041318748949e-01, -3.963187676698858e-01, -2.697266409052756e-01, -1.426325664931883e-01, -7.303096523546949e-02, -5.235279054251696e-02, -1.446418828326626e-03, -3.511768472020460e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw1k_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1k", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.779513578577332e-06, -1.924749168647806e-06, -2.153626265993339e-06, -2.528796402175236e-06, -3.179142989007577e-06, -4.399181508870071e-06, -6.955724070699751e-06, -1.319859135398753e-05, -3.196975947461181e-05, -1.064302268316114e-04, -5.200858980467755e-04, -1.007724835479351e-03, 5.449392623567313e-04, -2.553482455806715e-03, -1.921245837114553e-02, -2.163939438498525e-01, -2.090382012473981e+00, 5.669516252855203e+01, 2.512183246863872e+02, 4.706955356395177e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
