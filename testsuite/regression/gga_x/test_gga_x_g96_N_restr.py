
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_g96_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_g96", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.343184138499479e+00, -4.260672618260741e+00, -4.145105804924465e+00, -3.985128266845425e+00, -3.767380244131485e+00, -3.478105994437556e+00, -3.106965247208850e+00, -2.653966576587426e+00, -2.138986609191852e+00, -1.605934938783157e+00, -1.081849799065666e+00, -6.699466626893436e-01, -5.678295477264218e-01, -4.754469952197088e-01, -3.488831444308175e-01, -2.334933631370853e-01, -1.684312757675905e-01, -1.810113038976373e-01, -3.334081174784324e-01, -9.532711953247190e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_g96_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_g96", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.430538908333731e+00, -5.317361465855983e+00, -5.158701799373532e+00, -4.938769872728383e+00, -4.638771929768275e+00, -4.238848048372194e+00, -3.722809564192644e+00, -3.087000640088608e+00, -2.354260683678601e+00, -1.597686823894110e+00, -1.008776920252122e+00, -8.124578553860128e-01, -7.198381718430752e-01, -5.659992966447051e-01, -3.673449204940804e-01, -1.791092840946980e-01, -3.453505471730850e-02, 7.368838618187407e-02, 2.125443982159768e-01, 6.344385551561214e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_g96_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_g96", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.866736052220526e-06, -4.155046708481998e-06, -4.607386717704881e-06, -5.344520281011242e-06, -6.612983285866040e-06, -8.973144515284456e-06, -1.388532424005047e-05, -2.589081386984017e-05, -6.279954223678368e-05, -2.187320273958541e-04, -1.155109795111767e-03, -6.483996780440100e-03, -1.384545216106827e-02, -2.523769776064219e-02, -9.218384365069299e-02, -7.079831386100336e-01, -1.288267041735802e+01, -7.098980430451412e+02, -1.789036740758597e+05, -4.028822543553211e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
