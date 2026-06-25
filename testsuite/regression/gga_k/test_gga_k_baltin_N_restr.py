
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.047766660432298e+02, 1.011019387174740e+02, 9.607537138107521e+01, 8.934895047266824e+01, 8.062625761557715e+01, 6.981046569119336e+01, 5.722389907620492e+01, 4.381770461389506e+01, 3.111878936252370e+01, 2.034780772744292e+01, 1.002442796012364e+01, 2.610184311295348e+00, 1.758120820996576e+00, 1.354114483585406e+00, 8.861448905853393e-01, 5.652408224500184e-01, 4.195457996978728e-01, 3.619749891256226e-01, 3.350057019011617e-01, 3.190193955294458e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.384882650393266e+02, 1.324343496192742e+02, 1.241607125643699e+02, 1.131032362515696e+02, 9.879044847018206e+01, 8.109157804338093e+01, 6.058609783633089e+01, 3.894226462459338e+01, 1.902863846334243e+01, 4.637219082621236e+00, 4.783576706467993e-01, 2.952956450085857e+00, 2.475591131548668e+00, 1.381741101734508e+00, 3.768852271166646e-01, -1.719586694965389e-01, -3.438985977362753e-01, -3.542278604536589e-01, -3.346736348581759e-01, -3.190153358788039e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.877700206295055e-04, 4.122511997043122e-04, 4.501536482487293e-04, 5.107516525305333e-04, 6.122082386399848e-04, 7.936898126916789e-04, 1.150589142727753e-03, 1.954172996063846e-03, 4.143053061739318e-03, 1.178077221384358e-02, 4.322517264126678e-02, 1.121278294589069e-01, 1.688929526885695e-01, 3.251275227167884e-01, 1.036508644499532e+00, 5.965366492887271e+00, 7.071380149208343e+01, 2.157656642702748e+03, 2.431391120061584e+05, 1.798707296529009e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
