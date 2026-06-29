
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m06_sx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.721233124014341e+00, -2.682736981668258e+00, -2.629024531561787e+00, -2.554545462794496e+00, -2.451570057579885e+00, -2.308799567425184e+00, -2.110403126718329e+00, -1.841059165053279e+00, -1.503367473893814e+00, -1.130543102368455e+00, -6.734705923611302e-01, -3.940262891307442e-01, -3.731687687444510e-01, -3.226631545785311e-01, -2.428402551416833e-01, -1.440702164265935e-01, -8.192029671691439e-02, -4.133241865500453e-02, -9.237111456634179e-03, -1.025239022819852e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m06_sx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.772626339736445e+00, -2.708951031443736e+00, -2.627885174928323e+00, -2.530188356398435e+00, -2.419893585368640e+00, -2.298513939109461e+00, -2.143856387060294e+00, -1.892490611341799e+00, -1.480686603601266e+00, -1.033239164529535e+00, -8.055330405199412e-01, -5.908420635248226e-01, -4.834713667404954e-01, -3.657058677560494e-01, -2.297883011361418e-01, -1.652407691347170e-01, -4.408409070327056e-02, -4.844836619728593e-02, -1.224279009816268e-02, -1.366879713996974e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_sx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.325403076741570e-06, -4.691412783973061e-06, -5.271639445686539e-06, -6.230399580747573e-06, -7.909694376302640e-06, -1.109893999847377e-05, -1.786561920963967e-05, -3.453253389253618e-05, -8.439015431498546e-05, -2.748390041335880e-04, -1.315596708401909e-03, -8.235434010875599e-03, -1.539010794285215e-02, -3.312261513717847e-02, -1.214320563644224e-01, -6.158287739399884e-01, -3.063357571173077e+00, -7.826830046172813e+00, -1.010227891351390e+01, -1.118521717180428e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_sx_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.104655620825358e-02, -1.118671038470805e-02, -1.118212453052319e-02, -1.079556097258031e-02, -9.614710608916168e-03, -7.135785772035653e-03, -3.259134127058255e-03, 1.016553703429515e-03, 3.713091693820263e-03, 5.468526979062345e-03, 1.262278600397122e-02, 1.464526867634560e-02, 1.088770073295338e-02, 1.440238524340090e-02, 2.163842334211143e-02, 6.016266679345338e-02, -1.537964881921312e-02, -2.779725697794829e-03, -3.485411014244471e-05, -5.415807165381718e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
