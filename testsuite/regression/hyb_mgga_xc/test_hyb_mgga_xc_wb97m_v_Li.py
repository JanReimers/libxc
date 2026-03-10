
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_wb97m_v_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_wb97m_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.597712545616571e+00, -1.041104860622169e+00, -2.115583605629387e-01, 3.024363187280333e-02, -1.643346036471813e-02, -2.048828171531131e-02, -5.734761532274113e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_wb97m_v_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_wb97m_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.222618475472248e+00, -2.224206407107546e+00, -1.401481347482882e+00, -1.402537593090163e+00, -2.148721723698600e-01, -2.146070236846277e-01, 6.705273898598216e-02, -5.661734367534519e-02, -3.950665845194991e-03, 1.380171708793796e-01, -2.575476284018036e-02, -2.568598034427915e-02, -7.529253631432524e-04, -7.664242003884009e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_wb97m_v_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_wb97m_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.825719108745868e-04, 0.000000000000000e+00, -1.822602667068102e-04, -6.855420571359738e-04, 0.000000000000000e+00, -6.836024990353991e-04, -2.362924958492028e-02, 0.000000000000000e+00, -2.335417357000267e-02, -2.033245280208700e+00, 0.000000000000000e+00, 1.236236706099618e+01, 3.022355118122792e+00, 0.000000000000000e+00, 2.281626973160317e+03, -4.112996086445667e-02, 0.000000000000000e+00, -4.124602395474435e-02, -1.704284360015174e-01, 0.000000000000000e+00, -7.894808135663874e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_wb97m_v_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_wb97m_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.956442689192411e-02, 1.957552730434033e-02, 1.350730748920062e-02, 1.351433728934576e-02, -9.571044711568361e-03, -9.845626904729230e-03, -1.602163429886086e+00, -8.198162299853222e-06, -1.732474509141187e-01, -2.354794092150872e-08, -1.001256070563282e-08, -2.230998898961184e-05, -5.377217352859357e-20, -9.987564561402782e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
