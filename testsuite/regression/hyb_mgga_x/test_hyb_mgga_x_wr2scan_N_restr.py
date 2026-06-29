
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_wr2scan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_wr2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.688772739008732e+00, -4.589950001120863e+00, -4.451439299769358e+00, -4.259490519511061e+00, -3.997770687577130e+00, -3.649085171027649e+00, -3.199525626457092e+00, -2.645988229296727e+00, -2.006367234572168e+00, -1.321364804162069e+00, -6.815772258790946e-01, -4.282177555443014e-01, -4.179485542692687e-01, -3.295723496251364e-01, -1.822603830749939e-01, -5.828175264007308e-02, -6.667546507299045e-03, -1.989975533258666e-04, -1.140174004857873e-06, -6.401708607351863e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_wr2scan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_wr2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.211692584535635e+00, -6.078857611271516e+00, -5.892646907337214e+00, -5.634523357559297e+00, -5.282386287584759e+00, -4.812749207321048e+00, -4.206082793488138e+00, -3.456542254003945e+00, -2.582197796366014e+00, -1.611894634121954e+00, -9.657494221438566e-01, -6.355580145187478e-01, -6.706577385892462e-01, -4.892152191757828e-01, -2.638697272135946e-01, -7.712514535098125e-02, -9.909149867472515e-03, -4.234703689792854e-04, -2.676922179919046e-06, -1.401896253226324e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_wr2scan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_wr2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.196864695297502e-06, -3.447534108598330e-06, -3.842154769074349e-06, -4.488861266425567e-06, -5.612610218107443e-06, -7.739480790553773e-06, -1.229413781347071e-05, -2.397762003057283e-05, -6.464959336759654e-05, -3.321577318227178e-04, -6.257664659051230e-04, -4.128003435367379e-03, -1.807450720307197e-02, -2.794265652860527e-02, -9.307257598930281e-02, -4.743648378484566e-01, -7.513719092786958e-01, -7.141504558957644e-02, 4.573278740704518e-02, -6.545300753041530e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_wr2scan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_wr2scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.727217358557535e-03, 4.799930370768818e-03, 4.906039722292771e-03, 5.062406388337524e-03, 5.296833444375889e-03, 5.658111266415079e-03, 6.234672736244366e-03, 7.201737008101072e-03, 9.166634496232225e-03, 1.617464395620844e-02, 7.707315928082896e-03, 6.535935820229442e-03, 4.611212406967555e-02, 4.617882366937431e-02, 5.048554339295243e-02, 4.539467602261704e-02, 6.373179869208435e-03, 5.168393672368251e-05, 2.202805921249836e-07, 4.426462329912851e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
