
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_sa_tpss_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sa_tpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.968904993322365e+00, -1.367167341769567e+00, -3.985811865419212e-01, -1.768320393796045e-01, -7.664960594904754e-02, -5.597954254812803e-01, -1.937128669895021e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_sa_tpss_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sa_tpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.401408132812748e+00, -2.403567691499475e+00, -1.698618127651007e+00, -1.700289649464570e+00, -3.282407150120583e-01, -1.392959302393894e-01, -2.135661841993495e-01, 2.388887961178310e+01, -6.676482841873027e-02, 1.887070914667879e+02, -2.927272621947328e-01, 2.348414023469152e+01, -5.529382918598731e+00, -1.263713529193747e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sa_tpss_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sa_tpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.016193422154883e-03, 0.000000000000000e+00, -1.015321097362019e-03, -1.691204168642454e-03, 0.000000000000000e+00, -1.689103935659844e-03, -1.235983274555477e-01, 0.000000000000000e+00, -3.633148530742978e-01, -2.834784091382899e+01, 0.000000000000000e+00, -6.125154175052932e+05, -1.092391723171508e+02, 0.000000000000000e+00, -3.827052074185311e+11, -3.686152632849262e+03, 0.000000000000000e+00, -5.156818336991256e+05, -2.613171972347399e+10, 0.000000000000000e+00, 2.443411523793120e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sa_tpss_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sa_tpss", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.268001004536733e-02, 5.281114051177848e-02, 2.889057157978862e-02, 2.898735841818018e-02, 9.728934924089515e-03, 6.635897381671640e-02, 1.023596663755798e+00, 7.822859259143439e+00, 1.212951812401961e-01, 1.559276548176491e+02, -2.891353944351657e-03, 7.492586586643021e+00, -5.887463585861491e-05, -1.065894211986043e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
