
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_pi_m06_2x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.203020400537373e-01, -5.854771516500956e-01, -1.941915588327711e-01, -7.343976645884175e-02, -3.753907762824821e-02, -1.110658929684432e-02, -2.078064087193031e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_pi_m06_2x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.643943246297264e-01, -9.656960354009199e-01, -7.845961719054504e-01, -7.853329193163533e-01, -2.462432371006911e-01, -2.448872740579766e-01, -1.005456223472047e-01, -1.405571225016260e-02, -2.618302345272355e-02, -4.491306020539682e-04, -1.486231953665553e-02, -1.466626298487868e-02, -2.999986884881646e-04, -2.132710639860618e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_pi_m06_2x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.166478591377459e-04, 0.000000000000000e+00, -1.162340755698747e-04, -4.608454431614630e-04, 0.000000000000000e+00, -4.594745718171001e-04, -3.477621899078238e-02, 0.000000000000000e+00, -3.484337335779292e-02, -1.812818127365595e+00, 0.000000000000000e+00, -1.499553837755306e-01, -3.156730625668062e+01, 0.000000000000000e+00, -9.616974366253227e-01, -1.527736207783922e-01, 0.000000000000000e+00, -1.422794942210159e-01, -7.000849062695094e-01, 0.000000000000000e+00, -1.002097990998567e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_pi_m06_2x_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_pi_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.654630555234728e-03, -8.597700798122977e-03, 1.342521422725099e-02, 1.342848936687474e-02, 1.082704287288220e-02, 1.068197026819915e-02, 1.799047349231590e-01, -8.969473168595278e-06, -7.906722319868734e-02, -1.839925907192973e-09, -4.464160747035275e-09, -9.680042774950935e-06, -2.503762342650305e-20, -2.052734841644110e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
