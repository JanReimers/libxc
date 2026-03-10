
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_p14_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p14", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.907938735518451e+00, -1.355353879253772e+00, -4.408819108177319e-01, -2.083369465247233e-01, -1.000527670216479e-01, -3.203387251791937e-02, -7.098102101634998e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_p14_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p14", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.515656805288099e+00, -2.517957405429928e+00, -1.739341565130236e+00, -1.740874107318660e+00, -4.491917479622110e-01, -4.493957410050015e-01, -2.760195868116036e-01, -1.868940387920581e-01, -1.036468633976701e-01, -9.410139961505448e-02, -4.165444743511251e-02, -4.156854838331431e-02, -9.630226046507477e-04, -8.818789146101993e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_p14_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_p14", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.607976182611789e-06, 0.000000000000000e+00, 6.872372507461136e-06, -2.059391909897320e-04, 0.000000000000000e+00, -2.043664061302933e-04, -6.054579377286225e-02, 0.000000000000000e+00, -6.036056768461293e-02, 3.042979256251628e+00, 0.000000000000000e+00, -2.897653096050968e+01, -5.658263917045176e+01, 0.000000000000000e+00, -3.364850535800773e+03, -9.128667660981302e-01, 0.000000000000000e+00, -8.963199015213317e-01, -3.197853691943475e+00, 0.000000000000000e+00, -1.264173625656109e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
