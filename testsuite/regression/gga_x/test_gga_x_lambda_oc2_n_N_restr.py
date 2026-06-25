
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_lambda_oc2_n_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lambda_oc2_n", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.301324727758171e+00, -4.219492963349321e+00, -4.104922401075802e+00, -3.946412418548338e+00, -3.730835029064818e+00, -3.444767105933610e+00, -3.078270069578545e+00, -2.631461577460314e+00, -2.122206591538474e+00, -1.585775384539396e+00, -1.060170064524630e+00, -6.635824621489118e-01, -5.625956926113896e-01, -4.711331043440440e-01, -3.457946409887225e-01, -2.198330674141176e-01, -1.099651961319761e-01, -3.702146609617980e-02, -7.718234987313761e-03, -8.536807561292082e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_lambda_oc2_n_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lambda_oc2_n", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.387093222899484e+00, -5.273087416429914e+00, -5.113300234215325e+00, -4.891894128204459e+00, -4.590130613313289e+00, -4.188566265772657e+00, -3.672589569246580e+00, -3.043744965439821e+00, -2.340093254566030e+00, -1.658816074472009e+00, -1.093023048394395e+00, -8.023634515368920e-01, -7.158783173142380e-01, -5.581485348266266e-01, -3.706368041342638e-01, -2.278552311143532e-01, -1.317733786257091e-01, -4.865296465822212e-02, -1.028397356620930e-02, -1.138231048257085e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_lambda_oc2_n_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lambda_oc2_n", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.734041995411379e-06, -4.033525903355482e-06, -4.505048226347586e-06, -5.276840855326423e-06, -6.611510046309203e-06, -9.104377138222986e-06, -1.428089560888809e-05, -2.665036065536669e-05, -6.176416693894127e-05, -1.833167645621818e-04, -8.537340429633823e-04, -6.613092216725108e-03, -1.272400035996280e-02, -2.601749409303490e-02, -8.520179533313826e-02, -3.494288983439466e-01, -1.006459268609086e+00, -1.597625180118790e+00, -1.907617644399137e+00, -2.105874031997962e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
