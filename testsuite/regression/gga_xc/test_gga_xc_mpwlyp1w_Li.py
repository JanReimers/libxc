
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_mpwlyp1w_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.863184697605063e+00, -1.345194848706173e+00, -4.205029921648875e-01, -1.627683355197419e-01, -8.234091954631199e-02, -4.356283453937463e-03, -4.604989430104150e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_mpwlyp1w_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.310698991977647e+00, -2.312650737992904e+00, -1.593251591718343e+00, -1.594445431478922e+00, -4.577122748586603e-01, -4.580752219489920e-01, -2.075703622507017e-01, -9.341826019017002e-02, -7.618840374541445e-02, -3.559060212555062e-02, -9.849104927293130e-03, -9.624863077011790e-03, -4.154964804015481e-05, -1.164948838440626e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_mpwlyp1w_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_mpwlyp1w", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.702542712201502e-04, 4.596077571229506e-06, -2.694529486697554e-04, -9.976796876460924e-04, 3.209308774538757e-05, -9.950308954440865e-04, -7.148777105342248e-02, 4.200911319955845e-02, -7.126015263176920e-02, -4.455688884150489e+00, 4.044598597118675e+00, 3.724572895117580e+01, -7.312391824192478e+01, 2.074106966210101e+01, 4.765462317423052e+02, 3.433779449043448e+01, 6.983765643164339e-02, 3.226331381540408e+01, 3.828578645228458e+02, 0.000000000000000e+00, 5.872565727563964e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
