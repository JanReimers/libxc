
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hjs_pbe_sol_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.262265255994069e+00, -3.199217360892475e+00, -3.110886690842242e+00, -2.988560356182584e+00, -2.821955003700442e+00, -2.600413962518094e+00, -2.315782910013179e+00, -1.967728198057303e+00, -1.571342568075075e+00, -1.162292113737428e+00, -7.819161411056292e-01, -5.456275955152889e-01, -4.852455532753577e-01, -3.963067329317704e-01, -2.822402810208959e-01, -1.779852168028296e-01, -1.002729229025323e-01, -4.035514669562736e-02, -8.760938724042265e-03, -9.701536869592900e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hjs_pbe_sol_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.234122154454173e+00, -4.147856459135424e+00, -4.026854946107498e+00, -3.858983444618180e+00, -3.629711105978181e+00, -3.323493771449767e+00, -2.927260679346752e+00, -2.437222593478732e+00, -1.871039986015220e+00, -1.291632196665335e+00, -8.435266072631514e-01, -7.145674607778746e-01, -6.393128652343070e-01, -5.192194499590173e-01, -3.520753240999499e-01, -1.906905344186998e-01, -1.057829748347703e-01, -5.087913091715247e-02, -1.165483780847746e-02, -1.293500964201155e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hjs_pbe_sol_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_pbe_sol", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.671149687750003e-07, -1.058914400312182e-06, -1.205609281875125e-06, -1.450936242758668e-06, -1.888650819177714e-06, -2.744554403188194e-06, -4.647383880490197e-06, -9.691954783025106e-06, -2.651039586041869e-05, -9.968084046283672e-05, -5.060643771836560e-04, 3.101128873659181e-04, 3.689681342218305e-03, 2.037197888939720e-03, -1.299725377246459e-02, -2.159875463395556e-01, -1.626056549035043e+00, -4.565605951341536e+00, -6.284231019060356e+00, -7.000206320401563e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
