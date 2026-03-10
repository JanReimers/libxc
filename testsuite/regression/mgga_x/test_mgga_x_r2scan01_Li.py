
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_r2scan01_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037410275989704e+00, -1.413069652815264e+00, -3.262059100180283e-01, -1.840368824037069e-01, -7.184056183384945e-02, -5.937140118485987e-03, -1.442334935024047e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_r2scan01_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.669950890465451e+00, -2.672435437700497e+00, -1.828019626739203e+00, -1.829690476584537e+00, -2.707772842771178e-01, -3.159623131778732e-01, -2.430377220538567e-01, 2.665779724508022e-02, -8.216916974065153e-02, 2.403925514489064e-04, -9.520651081089477e-03, 2.808980546488960e-02, -4.692758577105451e-05, -3.388131789017201e-21]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scan01_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.195112236715514e-04, 0.000000000000000e+00, -2.187262371639808e-04, -8.537311788325634e-04, 0.000000000000000e+00, -8.499932255793128e-04, -2.390296710555418e-01, 0.000000000000000e+00, -1.781161686214923e-01, -3.543751120081068e+00, 0.000000000000000e+00, -9.427722630568027e+02, -9.148525803206063e+01, 0.000000000000000e+00, -6.851520873351267e+05, 2.042608411748392e+01, 0.000000000000000e+00, -8.507493305060287e+02, 3.271620894270357e+04, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r2scan01_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r2scan01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.176621126917781e-02, 1.175606710284072e-02, 1.561880103182449e-02, 1.559289824122725e-02, 6.026355641535928e-02, 4.578131581528596e-02, 1.382440259669196e-01, 1.239905555477711e-02, 2.360303418754523e-01, 2.900026040961651e-04, 9.063789736651498e-10, 1.272706039871850e-02, 1.229947839497027e-18, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
