
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m08_so_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_so", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.485835522818690e-01, -4.234886489238628e-01, -2.430185398822887e-01, -5.427669269586157e-02, -5.003096189589201e-02, -1.354883458740383e-02, -2.523257011915351e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m08_so_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_so", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.371375731813261e-01, -6.440812398232973e-01, -1.803245558512473e-01, -1.774551097002203e-01, -3.112628527702365e-01, -3.125456321975292e-01, -1.003278855422370e-01, -1.733783463405993e-02, -4.594815601490104e-02, -5.453705645877757e-04, -1.819271939636478e-02, -1.810829025648710e-02, -3.642703081337007e-04, -2.589628246362264e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m08_so_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_so", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.041692198338238e-03, 0.000000000000000e+00, -1.039570583904807e-03, -1.087252220912485e-03, 0.000000000000000e+00, -1.094009642223790e-03, -2.492837377475031e-02, 0.000000000000000e+00, -2.487516093964071e-02, -1.655643690673289e+01, 0.000000000000000e+00, 5.870644409002882e-01, -5.591251236307479e+01, 0.000000000000000e+00, 3.821387908558995e+00, 6.068771171741352e-01, 0.000000000000000e+00, 5.564979442535282e-01, 2.781952532005243e+00, 0.000000000000000e+00, 3.982038301222021e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m08_so_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_so", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.207452472402189e-02, 9.299622373025784e-02, -2.601473238054878e-02, -2.617417223005573e-02, 7.083686884442343e-03, 7.364105920453862e-03, 1.762914546884569e+00, 5.460765512983723e-06, 4.012026374761359e-02, 1.147231524222501e-09, 2.712097687748887e-09, 5.884569870173220e-06, 1.542652995786388e-20, 1.279981353050279e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
