
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_baltin_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_baltin", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.047766660432298e+02, 1.011019387174739e+02, 9.607537138107519e+01, 8.934895047266821e+01, 8.062625761557712e+01, 6.981046569119334e+01, 5.722389907620492e+01, 4.381770461389506e+01, 3.111878936252370e+01, 2.034780772744291e+01, 1.002442796012363e+01, 2.610184311295348e+00, 1.758120820996576e+00, 1.354114483585406e+00, 8.861448905853390e-01, 5.652408224500182e-01, 4.195457996978724e-01, 3.619749891256225e-01, 3.350057019011616e-01, 3.190193955294457e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_baltin_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_baltin", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.384882650393266e+02, 1.324343496192742e+02, 1.241607125643698e+02, 1.131032362515695e+02, 9.879044847018201e+01, 8.109157804338091e+01, 6.058609783633091e+01, 3.894226462459336e+01, 1.902863846334245e+01, 4.637219082621225e+00, 4.783576706467869e-01, 2.952956450085857e+00, 2.475591131548668e+00, 1.381741101734507e+00, 3.768852271166642e-01, -1.719586694965389e-01, -3.438985977362757e-01, -3.542278604536593e-01, -3.346736348581773e-01, -3.190153358788042e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_baltin_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_baltin", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.877700206295055e-04, 4.122511997043120e-04, 4.501536482487292e-04, 5.107516525305330e-04, 6.122082386399851e-04, 7.936898126916788e-04, 1.150589142727752e-03, 1.954172996063846e-03, 4.143053061739316e-03, 1.178077221384357e-02, 4.322517264126677e-02, 1.121278294589069e-01, 1.688929526885694e-01, 3.251275227167882e-01, 1.036508644499532e+00, 5.965366492887271e+00, 7.071380149208345e+01, 2.157656642702747e+03, 2.431391120061585e+05, 1.798707296529009e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
