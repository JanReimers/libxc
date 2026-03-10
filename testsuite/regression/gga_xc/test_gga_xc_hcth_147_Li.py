
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_147_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_147", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.916333163661312e+00, -1.346142241719279e+00, -4.650708651332034e-01, -1.762610141044590e-01, -9.084395164539626e-02, -1.860581662637796e-02, -4.156119024107775e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_147_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_147", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.560191488657951e+00, -2.562557119389862e+00, -1.741895606414821e+00, -1.743429203786129e+00, -3.558647815755651e-01, -3.566043943029627e-01, -2.384876150191269e-01, 6.762175334526543e-01, -6.252867072617325e-02, 4.418314151707718e-01, -2.605875537564591e-02, -2.499250071547317e-02, -8.610412566558441e-04, 3.041143218116910e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_147_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_147", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.581711647462886e-05, 0.000000000000000e+00, 3.612053723305631e-05, -1.921489035490622e-04, 0.000000000000000e+00, -1.903322066230315e-04, -1.271094106398474e-01, 0.000000000000000e+00, -1.267419603222327e-01, 2.166191184798217e+00, 0.000000000000000e+00, 1.507194857792762e+02, -1.246886322111472e+02, 0.000000000000000e+00, 1.805406806430955e+04, -8.489841767117128e-02, 0.000000000000000e+00, 1.550473026084042e-01, -5.852973227688441e+00, 0.000000000000000e+00, 3.496495543484694e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
