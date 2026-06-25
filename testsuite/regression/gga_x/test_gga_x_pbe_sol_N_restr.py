
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbe_sol_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.243475594585493e+00, -4.160803654907014e+00, -4.045024914901155e+00, -3.884779586999215e+00, -3.666718203627141e+00, -3.377130243533625e+00, -3.005794864605264e+00, -2.552977943633377e+00, -2.038979965018539e+00, -1.508678659952524e+00, -1.006867623555198e+00, -6.497852317589098e-01, -5.569209504314758e-01, -4.593623656273627e-01, -3.304043504524082e-01, -2.103990693959148e-01, -1.144766120846490e-01, -4.150255685891203e-02, -8.765618698077316e-03, -9.701562628351952e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbe_sol_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.448519353050489e+00, -5.334795733191181e+00, -5.175345352885791e+00, -4.954269775448038e+00, -4.652627733415857e+00, -4.250389068378598e+00, -3.731302597650354e+00, -3.092393988903821e+00, -2.360577263979212e+00, -1.621895991092721e+00, -1.041356644256632e+00, -8.145634135101412e-01, -7.223207683631983e-01, -5.672040179142042e-01, -3.696161625822794e-01, -2.024905636565263e-01, -1.193183728721817e-01, -5.310267219240221e-02, -1.166421377925057e-02, -1.293508507114217e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbe_sol_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.247337961118128e-06, -2.433837320986344e-06, -2.728855668773381e-06, -3.215207429791494e-06, -4.065656763354121e-06, -5.682715464357765e-06, -9.142774877502085e-06, -1.786224194944164e-05, -4.517822659032659e-05, -1.568080096714738e-04, -8.020537651697962e-04, -4.157951096092696e-03, -7.519579065676019e-03, -1.682232659671470e-02, -6.682794631625107e-02, -4.178951173198077e-01, -2.258542370976571e+00, -5.034212408082207e+00, -6.337786843426596e+00, -7.014706263969256e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
