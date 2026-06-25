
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.688772739008730e+00, -4.589950001120862e+00, -4.451439299769358e+00, -4.259490519511061e+00, -3.997770687577131e+00, -3.649085171027650e+00, -3.199525626457092e+00, -2.645988229296727e+00, -2.006367234572168e+00, -1.321364804162069e+00, -6.815772258790938e-01, -4.282177555443013e-01, -4.179485542692684e-01, -3.295723496251364e-01, -1.822603830749938e-01, -5.828175264007306e-02, -6.667546507299045e-03, -1.989975533258566e-04, -1.140174004857873e-06, -6.401708607351861e-10]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.211692584535633e+00, -6.078857611271514e+00, -5.892646907337214e+00, -5.634523357559297e+00, -5.282386287584761e+00, -4.812749207321048e+00, -4.206082793488136e+00, -3.456542254003944e+00, -2.582197796366014e+00, -1.611894634121954e+00, -9.657494221438619e-01, -6.355580145187476e-01, -6.706577385892458e-01, -4.892152191757827e-01, -2.638697272135945e-01, -7.712514535098126e-02, -9.909149867472506e-03, -4.234703689792186e-04, -2.676922179919043e-06, -1.401896253226324e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.196864695297504e-06, -3.447534108598328e-06, -3.842154769074350e-06, -4.488861266425567e-06, -5.612610218107449e-06, -7.739480790553779e-06, -1.229413781347072e-05, -2.397762003057283e-05, -6.464959336759659e-05, -3.321577318227180e-04, -6.257664659051588e-04, -4.128003435367377e-03, -1.807450720307197e-02, -2.794265652860526e-02, -9.307257598930291e-02, -4.743648378484567e-01, -7.513719092786980e-01, -7.141504558957064e-02, 4.573278740704425e-02, -6.545300753041525e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.727217358557537e-03, 4.799930370768817e-03, 4.906039722292773e-03, 5.062406388337521e-03, 5.296833444375891e-03, 5.658111266415082e-03, 6.234672736244374e-03, 7.201737008101078e-03, 9.166634496232232e-03, 1.617464395620844e-02, 7.707315928083647e-03, 6.535935820229440e-03, 4.611212406967555e-02, 4.617882366937434e-02, 5.048554339295245e-02, 4.539467602261706e-02, 6.373179869208451e-03, 5.168393672367937e-05, 2.202805921249856e-07, 4.426462329912849e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
