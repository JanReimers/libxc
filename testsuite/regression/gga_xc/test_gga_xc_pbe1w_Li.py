
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_pbe1w_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_pbe1w", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.863224178458176e+00, -1.337654318927865e+00, -4.312499969751179e-01, -1.759402882359517e-01, -8.435386842205386e-02, -2.231119735219223e-02, -4.262194370385825e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_pbe1w_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_pbe1w", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.355288202825093e+00, -2.357286639776059e+00, -1.618270980864968e+00, -1.619534067213533e+00, -4.273294706378865e-01, -4.275214154239498e-01, -2.286849831641767e-01, -1.318950440313553e-01, -8.467997551563773e-02, 2.335161899354942e-01, -2.967927659312455e-02, -2.950655466768795e-02, -6.039251058680320e-04, -4.676024465711052e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_pbe1w_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_pbe1w", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.211444407056732e-04, 6.801319058524465e-05, -2.202656020840666e-04, -9.001790695927849e-04, 2.205935195019102e-04, -8.969368425765038e-04, -7.235925518765982e-02, 4.624962008092951e-03, -7.217495898903827e-02, -1.448102890734825e+00, 5.004078999583693e+00, 2.224322990989513e+00, -5.933950007487176e+01, 1.671437152402883e+01, 6.580733081577075e+00, -2.820949115087809e-01, 2.484309204427085e-04, -2.634186767075326e-01, -1.293190869078554e+00, 2.377594038083435e-06, -1.851070193066663e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
