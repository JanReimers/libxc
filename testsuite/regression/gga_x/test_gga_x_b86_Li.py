
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_b86_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.798814235449836e+00, -1.289905741930406e+00, -4.336666063285743e-01, -1.602559205577097e-01, -8.262002492592530e-02, -2.239977711651121e-02, -4.185836410040993e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_b86_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.236465210089917e+00, -2.238605147038414e+00, -1.510087272629675e+00, -1.511459652224542e+00, -3.917030611946587e-01, -3.919157234728979e-01, -2.049939691520572e-01, -2.846694429857100e-02, -7.420026552450500e-02, -9.046943941624502e-04, -2.992786489447230e-02, -2.971344375013205e-02, -6.042858435317953e-04, -4.295923632977178e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_b86_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_b86", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.757967565726554e-04, 0.000000000000000e+00, -2.748423906172459e-04, -1.101689820284482e-03, 0.000000000000000e+00, -1.098133770367306e-03, -9.044664215238385e-02, 0.000000000000000e+00, -9.024341944287204e-02, -4.253794906736579e+00, 0.000000000000000e+00, -3.751293459832142e-01, -7.868838471753736e+01, 0.000000000000000e+00, -2.400299842264788e+00, -3.811979420777445e-01, 0.000000000000000e+00, -3.559774340680913e-01, -1.747330634278880e+00, 0.000000000000000e+00, -2.501124324717573e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
