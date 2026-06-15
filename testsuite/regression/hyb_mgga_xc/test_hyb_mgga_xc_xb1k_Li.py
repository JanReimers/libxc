
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_xb1k_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.072549245186970e+00, -7.740434131228707e-01, -2.542948001270892e-01, -9.162533771688347e-02, -4.621808232853082e-02, -5.813980923433102e-02, -2.337950891806861e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_xb1k_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.341124712294033e+00, -1.342130840488565e+00, -9.299724735897242e-01, -9.305568664712751e-01, -2.283303642627817e-01, -2.282154919544098e-01, -1.188289858124672e-01, -1.657383195050740e-02, -4.328667759207497e-02, -3.369370398551575e-03, -1.627617092715896e-02, -1.624558562008615e-02, -3.261108823959972e-03, -2.813875009103425e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_xb1k_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.146471073290767e-04, 0.000000000000000e+00, -1.143199693683328e-04, -4.263926599728926e-04, 0.000000000000000e+00, -4.253705366899736e-04, -5.160869671341663e-02, 0.000000000000000e+00, -5.164944295745669e-02, -9.655717216560333e-03, 0.000000000000000e+00, -5.775035889837222e+02, -3.605101415226513e+01, 0.000000000000000e+00, -2.114907872141235e+07, -5.059802826400600e+02, 0.000000000000000e+00, -5.077410191343384e+02, -6.277350401343758e+07, 0.000000000000000e+00, -1.870484897556027e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_xb1k_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_xb1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.535420278481736e-03, -1.534572015769308e-03, -1.754667312298455e-03, -1.753913243294452e-03, -4.414736987621212e-04, -4.386980204772438e-04, -9.437213115668530e-02, -1.176431803685685e-07, -1.559459506086731e-02, -3.855053562266754e-11, -1.373116706943410e-07, -1.256638198789001e-07, -8.551510937589908e-12, -4.468127138798551e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
