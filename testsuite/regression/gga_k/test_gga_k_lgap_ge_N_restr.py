
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_lgap_ge_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lgap_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.456848411239304e+01, 9.090752264485302e+01, 8.590190483154235e+01, 7.920760987557405e+01, 7.053433361499093e+01, 5.979439474114927e+01, 4.732439000862734e+01, 3.410523554108828e+01, 2.176941219631530e+01, 1.205372179120040e+01, 5.445457729725078e+00, 2.212989405322166e+00, 1.630480569995719e+00, 1.104970407555134e+00, 5.735182948804577e-01, 2.551304571333345e-01, 1.507931013607612e-01, 1.925824048901295e-01, 5.778978618648072e-01, 4.358217476974052e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_lgap_ge_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lgap_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.491298820268343e+02, 1.430450870402555e+02, 1.347263012634576e+02, 1.236027210958910e+02, 1.091932569384817e+02, 9.135357676178904e+01, 7.064343814093994e+01, 4.869462536865720e+01, 2.826356578760714e+01, 1.264946227627731e+01, 4.849582099761462e+00, 3.358833166601270e+00, 2.610484584867751e+00, 1.634140594870567e+00, 6.824413260943429e-01, 1.150897479630043e-01, -1.301879046098860e-01, -3.407647366296252e-01, -1.258348437401586e+00, -1.008402773411369e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_lgap_ge_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_lgap_ge", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.103446082183266e-05, 9.677917798997382e-05, 1.056833110462823e-04, 1.199441595674095e-04, 1.438879212706752e-04, 1.869186026611181e-04, 2.722269133673149e-04, 4.670807556551933e-04, 1.011763096934048e-03, 2.993934789845215e-03, 1.125621685669760e-02, 2.643871551753787e-02, 3.974543172391068e-02, 7.708277931282391e-02, 2.576353431941918e-01, 1.660665101512462e+00, 2.586226463229515e+01, 1.491142261650375e+03, 6.048447711700991e+05, 3.667914815490529e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
