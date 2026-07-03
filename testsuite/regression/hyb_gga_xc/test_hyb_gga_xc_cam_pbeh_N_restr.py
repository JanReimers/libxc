
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cam_pbeh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_pbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.751848680155873e-01, -3.740995721081175e-01, -3.725439094113581e-01, -3.703177216855217e-01, -3.671405616994779e-01, -3.626281537588582e-01, -3.562833385515215e-01, -3.475664289957701e-01, -3.361965256244513e-01, -3.231069326137600e-01, -3.111540682206374e-01, -3.027101682782661e-01, -2.951049491524705e-01, -2.713206753812631e-01, -2.318372275185256e-01, -1.706702941401398e-01, -9.546214107220115e-02, -3.346386706963391e-02, -7.015191704799838e-03, -7.761288707540334e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cam_pbeh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_pbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.376648246334779e-01, -4.365202330810994e-01, -4.348582017909982e-01, -4.324332324100572e-01, -4.288682155996212e-01, -4.235635995802495e-01, -4.155290374065604e-01, -4.031963555273548e-01, -3.852124930158921e-01, -3.591930802278644e-01, -3.391526081137233e-01, -3.400835823156753e-01, -3.349121931160601e-01, -3.076370537247553e-01, -2.532138395206983e-01, -1.751649137740713e-01, -1.082111936237127e-01, -4.356376936487875e-02, -9.342872544270032e-03, -1.034823237589458e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cam_pbeh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_pbeh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.300644075843615e-07, 6.705086408109330e-07, 7.329823264558268e-07, 8.324251920013372e-07, 9.974537752892257e-07, 1.287262309409189e-06, 1.835035722343792e-06, 2.970057687883373e-06, 5.676409341930446e-06, 1.248017708993638e-05, 4.822456424140655e-05, 9.919320250141028e-04, 3.639456250609532e-03, 1.345615810824340e-03, -1.725198477934995e-02, -2.063416405607504e-01, -1.199723211757491e+00, -2.310961597403279e+00, -2.851088046006578e+00, -3.156025753537023e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
