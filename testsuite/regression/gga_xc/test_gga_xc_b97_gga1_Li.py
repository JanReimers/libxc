
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_b97_gga1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_gga1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.930746857391761e+00, -1.348596135927325e+00, -4.981047418529932e-01, -1.709605594217768e-01, -8.747627994608084e-02, -2.590000864172848e-02, -5.352494608673188e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_b97_gga1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_gga1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.599989870958519e+00, -2.602293958278724e+00, -1.782955497079763e+00, -1.784478377213218e+00, -1.923870937253414e-01, -1.931887110686777e-01, -2.303814189436954e-01, 9.304522475837046e-01, -3.833776404019900e-02, 6.023655721727841e-01, -3.639052838030093e-02, -3.491576748179487e-02, -1.130959578574161e-03, 4.468885847061832e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_b97_gga1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_gga1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.846656896440084e-05, 0.000000000000000e+00, 6.857666837950456e-05, 1.088290788678284e-06, 0.000000000000000e+00, 2.283565926785998e-06, -2.304262669802018e-01, 0.000000000000000e+00, -2.301018034150784e-01, 9.998910210207751e-01, 0.000000000000000e+00, 1.380539771666120e+02, -1.693435309709664e+02, 0.000000000000000e+00, 1.660392628133811e+04, -1.302931928980561e+00, 0.000000000000000e+00, -1.000549069855333e+00, -1.099986839186279e+01, 0.000000000000000e+00, 2.413500252157171e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
