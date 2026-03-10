
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_lak_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037415713190537e+00, -1.413085343588139e+00, -3.261087404612583e-01, -1.841019339613081e-01, -7.184056276152827e-02, -6.620982857766529e-03, -2.726417263437838e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_lak_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.691527987688159e+00, -2.694005225557767e+00, -1.851775918526557e+00, -1.893636405879868e+00, -2.271737172131768e-01, -4.634039553448760e-01, -2.443256446265737e-01, -1.124692927353207e-02, -8.692025583240440e-02, 9.515092296604188e-04, -1.186573177250787e-02, -1.184713626818029e-02, -5.924722276750069e-05, 4.213053344305512e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_lak_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.651422677670954e-03, 6.641502912543073e-03, 9.826592392420357e-03, 9.791523465162211e-13, 7.522033489885030e-02, 3.722041384967295e-12, 7.441197863220247e-02, 8.990639119326603e-13, 1.697291823147359e-01, 8.775918846372419e-04, 2.204347260922677e-18, 9.141107137584782e-13, 3.400244071418542e-39, 3.869724161037962e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
