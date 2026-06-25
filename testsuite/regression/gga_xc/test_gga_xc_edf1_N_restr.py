
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_edf1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_edf1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.428886962751152e+00, -4.343750493945708e+00, -4.224558558296117e+00, -4.059672841451043e+00, -3.835483748608202e+00, -3.538186628509976e+00, -3.157975065856034e+00, -2.696736583926834e+00, -2.178493221626768e+00, -1.650169633153934e+00, -1.121128606857679e+00, -7.151558023569707e-01, -6.195247510655126e-01, -5.120368490651982e-01, -3.705870918897565e-01, -2.397478081489766e-01, -1.636519195143251e-01, -1.481635419692529e-01, -1.092143744390170e-01, -7.879197807932727e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_edf1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_edf1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.678379718953204e+00, -5.559458206893646e+00, -5.392569165039207e+00, -5.160862709203793e+00, -4.844045251285618e+00, -4.420152668353078e+00, -3.870155348423237e+00, -3.187282505246587e+00, -2.395294635373259e+00, -1.591904338069854e+00, -1.023522970979108e+00, -8.963400470538029e-01, -8.032959178978554e-01, -6.352455769409899e-01, -4.153386552041565e-01, -2.190780120037540e-01, -9.241544972463962e-02, -3.745218071963654e-02, -2.396131127809216e-02, -1.229310714526208e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_edf1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_edf1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.196727681470998e-06, -2.402996486135788e-06, -2.733202585058852e-06, -3.286917071380817e-06, -4.278902009790381e-06, -6.230628768946088e-06, -1.060967289537119e-05, -2.237437951797549e-05, -6.236872332167177e-05, -2.410526223901112e-04, -1.244835359811576e-03, -3.818969459309185e-03, -4.994624476487707e-03, -1.517980857578952e-02, -7.149671640494368e-02, -5.235034997215313e-01, -7.351362971455534e+00, -3.538529734440467e+02, -3.312174808838683e+04, -1.961329348093624e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
