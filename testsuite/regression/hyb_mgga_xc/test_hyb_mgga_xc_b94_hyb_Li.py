
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_b94_hyb_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b94_hyb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.277844423089612e+00, -1.073866371020244e+00, -4.174266304705136e-01, -1.244127334388629e-01, -7.329045699456353e-02, -1.433071115604446e-01, -4.184977659411793e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_b94_hyb_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b94_hyb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.704372121445901e+00, -1.705644039550504e+00, -1.517637540934147e+00, -1.518968146344749e+00, -3.695385223732847e-01, -3.691621483881731e-01, -1.904392386103581e-01, -1.307320341473856e-01, -7.219055880811986e-02, -5.193769028736789e-02, -7.177077902309383e-02, -6.440112490704113e-02, -2.820452107558866e-02, -1.296245254457221e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b94_hyb_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b94_hyb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.366644305779420e-05, 0.000000000000000e+00, 5.342497003605052e-05, -7.927175888179305e-04, 0.000000000000000e+00, -7.915112655526007e-04, -7.270391376389652e-02, 0.000000000000000e+00, -7.286308942283495e-02, -4.462471999105000e-01, 0.000000000000000e+00, -5.460891672226828e+02, -5.029936118790940e+01, 0.000000000000000e+00, -1.086109856157373e+07, -6.592477400419483e+02, 0.000000000000000e+00, -7.123232725722615e+02, -5.492406457968591e+07, 0.000000000000000e+00, -3.730767491278416e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b94_hyb_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b94_hyb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.306605457195556e-06, -6.333611629489824e-06, -3.894275661348916e-03, -3.896793861907694e-03, -4.853477887574310e-03, -4.856152295384516e-03, -2.086298071299050e-02, -1.746713249095342e-03, -4.033105972734464e-02, -1.106320245154847e-03, -2.451237502724899e-03, -2.590845053434569e-03, -1.667173000447840e-03, -4.068704908524352e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b94_hyb_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b94_hyb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.784694467321998e-03, -2.779664829017371e-03, 1.376642124935556e-02, 1.378060006413137e-02, 1.750464580046743e-02, 1.752059784976370e-02, 1.713019706187713e-02, 6.974486706567700e-03, 1.202897213699778e-01, 4.425196194430011e-03, 9.790602385573423e-03, 1.034968885679930e-02, 6.668663209563571e-03, 1.627480036208738e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
