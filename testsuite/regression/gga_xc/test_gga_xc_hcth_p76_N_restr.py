
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_p76_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p76", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.513264622070190e+00, -4.415834456183914e+00, -4.279438994638308e+00, -4.090780089880910e+00, -3.834353496361558e+00, -3.494607724245533e+00, -3.061219731394628e+00, -2.539752738823586e+00, -1.970003074021851e+00, -1.436078558982132e+00, -9.427353704935088e-01, -5.708665906929492e-01, -4.930702562403670e-01, -3.757083756975636e-01, -2.522573594518218e-01, -1.602746150246631e-01, -1.215168310963614e-01, -6.941001657646820e-02, -1.721601721282187e-02, -1.914467922647808e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_p76_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p76", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.244541573564966e+00, -6.110341977075244e+00, -5.921851079370745e+00, -5.659784595206701e+00, -5.300565215023350e+00, -4.817618242982946e+00, -4.184442072712548e+00, -3.379284496889128e+00, -2.398581598716215e+00, -1.358116532191346e+00, -7.433454144816485e-01, -7.962868373175674e-01, -7.197419004511791e-01, -5.116431676510198e-01, -2.599646891827773e-01, -8.676481914622344e-02, -1.577874340213414e-02, -7.340999417592030e-02, -2.257075318724431e-02, -2.558793041044027e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_p76_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p76", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.730078137411367e-06, 1.798309291274319e-06, 1.893583545630421e-06, 2.019996617026818e-06, 2.161299808221844e-06, 2.199464981536818e-06, 1.506770692232341e-06, -3.403232721056765e-06, -3.447207216629276e-05, -2.392245319188903e-04, -1.454135559988293e-03, 3.346653002157471e-04, 1.241642386111797e-02, -5.476798285529262e-03, -8.922648504545075e-02, -7.615557091772108e-01, -1.019639575322620e+01, -3.894583788106503e+01, -7.089718331700259e+01, -9.271175974843433e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
