
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_revscan0_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revscan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.528059007466110e+00, -1.059806424749198e+00, -2.447289389325787e-01, -1.380431247608255e-01, -5.388042162188120e-02, -4.422245030613802e-03, -1.620948927776770e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_revscan0_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revscan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.007624887313044e+00, -2.009484528005558e+00, -1.377353889485477e+00, -1.378603091296088e+00, -2.071835456968191e-01, -2.428137445452284e-01, -1.825839291982597e-01, 1.287661275094973e+00, -6.288940620444528e-02, 4.981228703872512e+00, -7.032142388860411e-03, 1.278942556089719e+00, -3.465933790750987e-05, 6.088514622281723e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revscan0_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revscan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.410486523754863e-04, 0.000000000000000e+00, -1.405379748659026e-04, -5.512098747785734e-04, 0.000000000000000e+00, -5.487659238395159e-04, -1.747781040912268e-01, 0.000000000000000e+00, -1.260433459820656e-01, -2.257003079322411e+00, 0.000000000000000e+00, -3.317481859584487e+04, -6.124672549396814e+01, 0.000000000000000e+00, -1.010222637083546e+10, 1.509106393662557e+01, 0.000000000000000e+00, -2.822736288749846e+04, 2.416323468972164e+04, 0.000000000000000e+00, -1.177232518704453e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revscan0_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revscan0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.601063564252946e-03, 7.594012568928375e-03, 1.016707259026509e-02, 1.014985827252885e-02, 4.422337937795689e-02, 3.252201568407220e-02, 8.835695400558821e-02, 4.239675004847492e-01, 1.594042326562182e-01, 4.116012899745292e+00, 1.458432331984104e-11, 4.104035726834907e-01, 1.756490409980166e-23, 5.135466985507815e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
