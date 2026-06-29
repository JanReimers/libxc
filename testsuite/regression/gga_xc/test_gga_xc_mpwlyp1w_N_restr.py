
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_mpwlyp1w_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.392682256047595e+00, -4.310739548615050e+00, -4.195991856736959e+00, -4.037190759224483e+00, -3.821119619394623e+00, -3.534188322942206e+00, -3.166148702771449e+00, -2.716608797944261e+00, -2.202979709847508e+00, -1.661001999880469e+00, -1.121235428865835e+00, -7.127952077946613e-01, -6.088722210772350e-01, -5.125152814462638e-01, -3.762885528921943e-01, -2.374004606794974e-01, -1.278399321470524e-01, -3.990696834143208e-02, -1.890640968546150e-03, -1.452522035513979e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_mpwlyp1w_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.452943168801799e+00, -5.339282426412194e+00, -5.179999008473843e+00, -4.959325792008364e+00, -4.658609509776961e+00, -4.258452511055545e+00, -3.743988282689456e+00, -3.115152732235850e+00, -2.403796517523245e+00, -1.696702497961158e+00, -1.127977588181772e+00, -8.595889187585463e-01, -7.676119525914087e-01, -6.106633364163011e-01, -4.184101508683116e-01, -2.551791180206119e-01, -1.560949614752641e-01, -9.717606558454950e-02, -4.110435266307756e-03, -1.966991718320442e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_mpwlyp1w_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.117657659606834e-06, -4.437638561076009e-06, -4.940122459850173e-06, -5.759639283402249e-06, -7.170039550833734e-06, -9.788706242939918e-06, -1.519431645315813e-05, -2.809956649758997e-05, -6.548651400832476e-05, -2.043339902033821e-04, -9.615043324435024e-04, -6.544985115152526e-03, -1.314947402500450e-02, -2.450400991045393e-02, -7.495222591410285e-02, -3.120668127769526e-01, -1.660827598543722e-01, 1.036423610517213e+02, 4.391821660301174e+02, 8.228940294917579e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
