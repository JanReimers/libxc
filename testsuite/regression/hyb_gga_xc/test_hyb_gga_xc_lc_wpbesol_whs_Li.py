
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbesol_whs_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbesol_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.516605633883708e+00, -9.880220111765085e-01, -1.244472220484205e-01, -3.402388377909608e-02, -3.509401759462621e-03, -8.041042295513791e-06, -5.500172210762683e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbesol_whs_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbesol_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.072504349100424e+00, -2.074463586295203e+00, -1.352026135424395e+00, -1.353266323397315e+00, -1.409670274761173e-01, -1.409313050945264e-01, -5.753959198813241e-02, -1.061367979834918e-01, -1.217748313376322e-02, 4.670283516620299e-01, -1.634080194605249e-05, -1.598874023076024e-05, -1.324511790953327e-10, -4.751615856090249e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbesol_whs_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbesol_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.929363540813708e-05, 8.057094003003933e-05, -8.885216588704054e-05, -3.682547619395984e-04, 2.747845524533765e-04, -3.666770942409949e-04, -4.122705133171500e-02, 9.764292986584010e-03, -4.119160958894091e-02, 2.379384422484335e+00, 4.978936063600433e+00, 2.489466449592251e+00, 1.580807492335496e+01, 3.188247312456186e+01, 1.594123656227892e+01, 3.507909179142025e-04, 7.058310791819789e-04, 3.510097169317035e-04, 3.380846563837302e-06, 6.761693708529509e-06, 3.380846749123106e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
