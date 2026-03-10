
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_gx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.140022595335194e+00, -1.485698365893895e+00, -3.508474184869329e-01, -1.931668870998599e-01, -7.669328582114858e-02, -1.184576525891451e-02, -1.857135236623301e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_gx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.763248042770171e+00, -2.765885783724682e+00, -1.855840686067126e+00, -1.857518098050420e+00, -6.555324431359294e-02, -6.843882476092061e-02, -2.533488115619998e-01, 1.026153714786121e+01, -6.014023052557349e-02, 1.288534107882965e+02, -1.299167788396100e-02, 1.008882393225249e+01, -2.617191072232138e-04, 4.849958625898111e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.061170242356274e-04, 0.000000000000000e+00, -4.046524574013690e-04, -1.747833013008836e-03, 0.000000000000000e+00, -1.741800204696412e-03, -5.358715620599420e-01, 0.000000000000000e+00, -5.256434479597557e-01, -6.073327575720131e+00, 0.000000000000000e+00, -2.632781328878409e+05, -2.457678095319776e+02, 0.000000000000000e+00, -2.613196544594078e+11, -7.438080478868659e-06, 0.000000000000000e+00, -2.216900296823374e+05, -4.890620015296909e-12, 0.000000000000000e+00, -9.377548078426858e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gx_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.107297905427289e-02, 2.105379194513418e-02, 3.035306125412128e-02, 3.032559744526878e-02, 1.290197652751474e-01, 1.263957860834246e-01, 2.331382655494147e-01, 3.362509180130720e+00, 5.877478487225313e-01, 1.064708817333467e+02, 1.104642216540579e-10, 3.221041510522928e+00, 5.938173004803912e-22, 4.090786231494048e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
