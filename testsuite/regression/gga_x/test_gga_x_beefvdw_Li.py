
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_beefvdw_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_beefvdw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.841398169782557e+00, -1.318249083231713e+00, -4.633862659538325e-01, -1.645702490219179e-01, -8.713616966269781e-02, -2.129879106103492e-02, -3.978661426314481e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_beefvdw_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_beefvdw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.315555993761995e+00, -2.317838641341071e+00, -1.537270454535278e+00, -1.538736791819662e+00, -4.564976529226259e-01, -4.571269475915725e-01, -2.129889776470758e-01, -2.708489764643768e-02, -6.405345132613033e-02, -8.599191115816335e-04, -2.847814079605766e-02, -2.827261243059159e-02, -5.743775305902022e-04, -4.083301132439338e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_beefvdw_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_beefvdw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.375011573490171e-04, 0.000000000000000e+00, -2.365276524602565e-04, -1.157507395644528e-03, 0.000000000000000e+00, -1.153422491615737e-03, -7.825425057428885e-02, 0.000000000000000e+00, -7.783834483528378e-02, -3.163759053423737e+00, 0.000000000000000e+00, -1.843255437127984e-01, -1.140684803744538e+02, 0.000000000000000e+00, -1.179255268976965e+00, -1.873101044945457e-01, 0.000000000000000e+00, -1.749163036541751e-01, -8.584545592481282e-01, 0.000000000000000e+00, -1.228789426110764e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
