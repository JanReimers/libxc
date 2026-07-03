
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbe_mol_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_mol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.337621327961375e+00, -4.256413631323668e+00, -4.142752090570496e+00, -3.985573770325323e+00, -3.771962994147353e+00, -3.488830406735721e+00, -3.126763314478485e+00, -2.686638426398584e+00, -2.186829212338892e+00, -1.658873063942784e+00, -1.118210627052620e+00, -6.726398276044437e-01, -5.660909196250613e-01, -4.790923980499190e-01, -3.588058850779444e-01, -2.363014247349749e-01, -1.227728073834048e-01, -4.197756535381851e-02, -8.770446814417094e-03, -9.701631357036126e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbe_mol_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_mol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.342126375467615e+00, -5.227483386282506e+00, -5.066782579953595e+00, -4.844070363782676e+00, -4.540452350624217e+00, -4.136299844308084e+00, -3.616882634167379e+00, -2.984161515914995e+00, -2.279041452795755e+00, -1.608047513174054e+00, -1.061565857828590e+00, -7.917168700425712e-01, -7.114576370292479e-01, -5.491225467995018e-01, -3.597836174536957e-01, -2.254022234046734e-01, -1.421510432987526e-01, -5.491671304580049e-02, -1.168348453204023e-02, -1.293535997824471e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbe_mol_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_mol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.735801700141434e-06, -5.117408574121565e-06, -5.718610551086442e-06, -6.703610887887313e-06, -8.409523763354204e-06, -1.160339739210987e-05, -1.826197843361251e-05, -3.428380811584979e-05, -8.033891992285537e-05, -2.429663513721331e-04, -1.143636100160325e-03, -8.436462910340600e-03, -1.609769039819290e-02, -3.331364113489866e-02, -1.117749789274661e-01, -4.801434240377864e-01, -1.460589741190597e+00, -2.373653577652792e+00, -2.843709639906168e+00, -3.139762358102260e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
