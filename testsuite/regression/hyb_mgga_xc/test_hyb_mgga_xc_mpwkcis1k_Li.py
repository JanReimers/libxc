
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_mpwkcis1k_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.105092975254506e+00, -7.963680130802711e-01, -2.625871364119140e-01, -9.550400240376081e-02, -4.780425814596111e-02, -1.053664416655907e-03, -6.710685854965937e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_mpwkcis1k_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.407329350028336e+00, -1.408399631931308e+00, -9.732729316964734e-01, -9.739086120330522e-01, -2.415050752146080e-01, -2.413291664101569e-01, -1.366283147511176e-01, -1.112419216450001e-01, -4.820858650888341e-02, -4.460850787001483e-02, -3.983041162039892e-03, -3.777418443466260e-03, -2.610947554161511e-07, -2.033982051678872e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.714481453028608e-05, 6.147937556578381e-05, -4.670173029715990e-05, -3.432151660908487e-04, 2.026042608264738e-04, -3.414638941058628e-04, -5.382098438002974e-02, 1.042811294544413e-02, -5.374461015040745e-02, 1.637700403084781e+01, 4.862987484677895e+00, 2.261655281596404e+01, -1.871935779885087e+01, 2.591897797340519e+01, 2.849504235361740e+02, 2.075912378009254e+01, 1.042064888636250e+00, 1.953558568661933e+01, 3.580614399885433e+02, 2.643505997762940e+02, 4.786635116119369e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpwkcis1k_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpwkcis1k", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.456170580497749e-03, -6.467444957563024e-03, -4.877636520417855e-03, -4.890877574680303e-03, -1.047322136034373e-03, -1.101491606789539e-03, -6.904924272081765e-01, -2.443810795953947e-06, -5.840882687653807e-02, -1.572871022272044e-08, -1.148406634714330e-09, -2.527468106101991e-06, -3.203183121790221e-19, -3.695772064639163e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
