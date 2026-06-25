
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.337621327961375e+00, -4.256413631323669e+00, -4.142752090570497e+00, -3.985573770325323e+00, -3.771962994147353e+00, -3.488830406735721e+00, -3.126763314478486e+00, -2.686638426398585e+00, -2.186829212338892e+00, -1.658873063942784e+00, -1.118210627052620e+00, -6.726398276044437e-01, -5.660909196250613e-01, -4.790923980499190e-01, -3.588058850779445e-01, -2.363014247349749e-01, -1.227728073834049e-01, -4.197756535381851e-02, -8.770446814417097e-03, -9.701631357036127e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.342126375467615e+00, -5.227483386282507e+00, -5.066782579953596e+00, -4.844070363782676e+00, -4.540452350624218e+00, -4.136299844308084e+00, -3.616882634167380e+00, -2.984161515914996e+00, -2.279041452795755e+00, -1.608047513174054e+00, -1.061565857828591e+00, -7.917168700425712e-01, -7.114576370292479e-01, -5.491225467995019e-01, -3.597836174536957e-01, -2.254022234046734e-01, -1.421510432987526e-01, -5.491671304580050e-02, -1.168348453204023e-02, -1.293535997824471e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.735801700141435e-06, -5.117408574121566e-06, -5.718610551086444e-06, -6.703610887887312e-06, -8.409523763354204e-06, -1.160339739210987e-05, -1.826197843361252e-05, -3.428380811584979e-05, -8.033891992285536e-05, -2.429663513721329e-04, -1.143636100160326e-03, -8.436462910340595e-03, -1.609769039819290e-02, -3.331364113489866e-02, -1.117749789274662e-01, -4.801434240377860e-01, -1.460589741190599e+00, -2.373653577652801e+00, -2.843709639907640e+00, -3.139762358118009e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
