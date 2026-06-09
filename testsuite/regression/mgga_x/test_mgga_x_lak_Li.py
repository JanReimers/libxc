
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037415713190537e+00, -1.413085343589413e+00, -3.261087404619473e-01, -1.841019339613087e-01, -7.184056276152825e-02, -6.620982858664893e-03, -2.726417263437840e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.691527987688159e+00, -2.694005225557767e+00, -1.851775918526557e+00, -1.893636405879011e+00, -2.271737172131768e-01, -3.435332430150871e-01, -2.443256446265736e-01, -1.124692927757416e-02, -8.692025583240438e-02, 9.515092303171595e-04, -1.186573177246739e-02, -1.184713627239662e-02, -5.924722336117851e-05, 4.213053350627277e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.651422677670952e-03, 6.641502912543072e-03, 9.826592392420360e-03, 3.590407584179682e-13, 7.522033489885027e-02, 3.722041383765087e-02, 7.441197863220246e-02, 3.296731141322363e-13, 1.697291823147359e-01, 8.775918852053711e-04, 2.204347260922680e-18, 3.351905716351968e-13, 3.400244071419894e-39, 3.869724161045919e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
