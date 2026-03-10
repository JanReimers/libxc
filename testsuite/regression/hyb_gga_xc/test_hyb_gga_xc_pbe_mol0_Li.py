
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe_mol0_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_mol0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.411658346908322e+00, -1.014796230608229e+00, -3.239120970778214e-01, -1.351070822863825e-01, -6.337765457810952e-02, -1.541026456097032e-02, -2.878940523657158e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe_mol0_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_mol0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.784596656705687e+00, -1.786082161858257e+00, -1.225231045064213e+00, -1.226165364791647e+00, -3.287796460465872e-01, -3.289483924172891e-01, -1.780125821021235e-01, -1.103218626470099e-01, -6.380074586899442e-02, 2.656993960297293e-01, -2.060073560742554e-02, -2.045234148255463e-02, -4.156167829033138e-04, -2.954657098232305e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe_mol0_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_mol0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.865308974711057e-04, 9.770865834560219e-05, -1.857288214517279e-04, -7.612442862657272e-04, 3.055252754263828e-04, -7.583514499604478e-04, -5.191663878873413e-02, 4.548929910098820e-03, -5.175976490458437e-02, 3.472240385841761e-01, 8.046127959984389e+00, 3.857217666560186e+00, -4.469906436342254e+01, 1.725728316564791e+01, 7.568318744313000e+00, -1.684386296619454e-01, 2.127118198294245e-04, -1.572806953465647e-01, -7.718743007831943e-01, 2.035078716233878e-06, -1.104858872436749e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
