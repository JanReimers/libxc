
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_tau_hcth_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.926841276283805e-02, -7.183807296963320e-02, 1.269012084639545e-02, -2.776623423359935e-03, -1.147381093652305e-02, 2.978600699168261e-02, 4.807311556994248e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_tau_hcth_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.283845135741078e-03, 2.284668414089940e-03, -2.804499727942625e-03, -2.736335053506525e-03, -2.198160793275329e-01, -2.209845619535432e-01, 2.458606159543796e-03, 1.221928670079900e+00, -9.663047025510338e-03, 7.439987762524912e-01, 3.736150599856879e-02, 3.860622885550607e-02, 2.538346950894379e-04, 1.719679550588646e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_tau_hcth_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.154103395311066e-04, 0.000000000000000e+00, -1.147775486504523e-04, -4.035362099064011e-04, 0.000000000000000e+00, -4.016639443527567e-04, 1.135932927200750e-01, 0.000000000000000e+00, 1.140004450806189e-01, -2.963619958778418e+00, 0.000000000000000e+00, 1.854742667184922e+02, -8.878290085205869e+00, 0.000000000000000e+00, 2.187513669036129e+04, 2.244095578795602e+00, 0.000000000000000e+00, 2.380329581380466e+00, 3.698243779699359e+00, 0.000000000000000e+00, 5.777424301316072e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
