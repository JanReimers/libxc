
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.513264622070189e+00, -4.415834456183914e+00, -4.279438994638308e+00, -4.090780089880910e+00, -3.834353496361557e+00, -3.494607724245533e+00, -3.061219731394627e+00, -2.539752738823587e+00, -1.970003074021852e+00, -1.436078558982132e+00, -9.427353704935086e-01, -5.708665906929492e-01, -4.930702562403668e-01, -3.757083756975633e-01, -2.522573594518217e-01, -1.602746150246632e-01, -1.215168310963613e-01, -6.941001657646861e-02, -1.721601721282189e-02, -1.914467922647815e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.244541573564963e+00, -6.110341977075244e+00, -5.921851079370743e+00, -5.659784595206700e+00, -5.300565215023351e+00, -4.817618242982945e+00, -4.184442072712546e+00, -3.379284496889129e+00, -2.398581598716215e+00, -1.358116532191347e+00, -7.433454144816483e-01, -7.962868373175676e-01, -7.197419004511789e-01, -5.116431676510197e-01, -2.599646891827770e-01, -8.676481914622525e-02, -1.577874340213503e-02, -7.340999417591655e-02, -2.257075318724278e-02, -2.558793041043895e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.730078137411367e-06, 1.798309291274319e-06, 1.893583545630421e-06, 2.019996617026818e-06, 2.161299808221850e-06, 2.199464981536820e-06, 1.506770692232343e-06, -3.403232721056773e-06, -3.447207216629271e-05, -2.392245319188903e-04, -1.454135559988293e-03, 3.346653002157487e-04, 1.241642386111797e-02, -5.476798285529226e-03, -8.922648504545043e-02, -7.615557091772057e-01, -1.019639575322612e+01, -3.894583788107558e+01, -7.089718331735847e+01, -9.271175977449263e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
