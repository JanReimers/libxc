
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.721233124014340e+00, -2.682736981668258e+00, -2.629024531561787e+00, -2.554545462794496e+00, -2.451570057579885e+00, -2.308799567425185e+00, -2.110403126718329e+00, -1.841059165053280e+00, -1.503367473893815e+00, -1.130543102368455e+00, -6.734705923611304e-01, -3.940262891307444e-01, -3.731687687444511e-01, -3.226631545785311e-01, -2.428402551416833e-01, -1.440702164265935e-01, -8.192029671691446e-02, -4.133241865500456e-02, -9.237111456634183e-03, -1.025239022819852e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.772626339736445e+00, -2.708951031443736e+00, -2.627885174928322e+00, -2.530188356398435e+00, -2.419893585368641e+00, -2.298513939109462e+00, -2.143856387060293e+00, -1.892490611341800e+00, -1.480686603601266e+00, -1.033239164529534e+00, -8.055330405199416e-01, -5.908420635248226e-01, -4.834713667404955e-01, -3.657058677560495e-01, -2.297883011361418e-01, -1.652407691347172e-01, -4.408409070327092e-02, -4.844836619728562e-02, -1.224279009816261e-02, -1.366879713996975e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.325403076741569e-06, -4.691412783973065e-06, -5.271639445686540e-06, -6.230399580747572e-06, -7.909694376302642e-06, -1.109893999847377e-05, -1.786561920963968e-05, -3.453253389253619e-05, -8.439015431498546e-05, -2.748390041335880e-04, -1.315596708401910e-03, -8.235434010875599e-03, -1.539010794285216e-02, -3.312261513717847e-02, -1.214320563644224e-01, -6.158287739399882e-01, -3.063357571173079e+00, -7.826830046172877e+00, -1.010227891351600e+01, -1.118521717189297e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.104655620825358e-02, -1.118671038470805e-02, -1.118212453052320e-02, -1.079556097258031e-02, -9.614710608916168e-03, -7.135785772035652e-03, -3.259134127058252e-03, 1.016553703429520e-03, 3.713091693820262e-03, 5.468526979062341e-03, 1.262278600397122e-02, 1.464526867634559e-02, 1.088770073295338e-02, 1.440238524340090e-02, 2.163842334211143e-02, 6.016266679345339e-02, -1.537964881921350e-02, -2.779725697794840e-03, -3.485411014242687e-05, -5.415807166019796e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
