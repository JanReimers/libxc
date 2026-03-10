
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ms2_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.952644425506937e+00, -1.368943866350179e+00, -3.729066555421767e-01, -1.757256866376829e-01, -7.621881199680315e-02, -1.712967268006182e-02, -3.200241284136042e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ms2_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.550686104636877e+00, -2.553065247083230e+00, -1.756066852279818e+00, -1.757864287178737e+00, -3.436535821505575e-01, -4.231898918270264e-01, -2.314705962571277e-01, -2.177864852574424e-02, -8.838210576031470e-02, -6.916761182385045e-04, -2.289804952274230e-02, -2.273321947202949e-02, -4.620011818408396e-04, -3.284407897559778e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.868738599360882e-05, 0.000000000000000e+00, -8.819879743004505e-05, -3.629248304305778e-04, 0.000000000000000e+00, -3.579306567085209e-04, -1.397077528234676e-01, 0.000000000000000e+00, -3.619633671018566e-02, -1.517597009266361e+00, 0.000000000000000e+00, -1.938331803000368e-01, -2.897892952549921e+01, 0.000000000000000e+00, -2.016989836874787e+00, -1.971713316355940e-01, 0.000000000000000e+00, -1.839283541580362e-01, -9.035686113079093e-01, 0.000000000000000e+00, -1.590375816397733e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.327913463292339e-06, 9.042165492994846e-12, 6.637644185340983e-05, 9.109653981002263e-18, 2.456017435410259e-02, 7.588288893189439e-11, 6.198375510568332e-03, 0.000000000000000e+00, 6.702799090773893e-07, 3.160739763599681e-10, 9.212928599966087e-22, 0.000000000000000e+00, 0.000000000000000e+00, 1.295654164392406e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
