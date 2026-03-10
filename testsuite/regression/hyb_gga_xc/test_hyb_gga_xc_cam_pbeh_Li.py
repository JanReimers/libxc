
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cam_pbeh_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_pbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.581009070133417e-01, -3.368222084892204e-01, -2.438468937771865e-01, -1.321582105365963e-01, -6.498378472349968e-02, -1.643088365115779e-02, -3.070869259409224e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cam_pbeh_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_pbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.060674514174003e-01, -4.059678108634490e-01, -3.792429396467618e-01, -3.791802727355820e-01, -2.461986609302404e-01, -2.462838827761190e-01, -1.673454293658182e-01, -1.185249237847013e-01, -6.622075738112992e-02, 3.421548688453025e-01, -2.195630768390094e-02, -2.179867909943071e-02, -4.433243450363256e-04, -3.151633332549749e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cam_pbeh_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_pbeh", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.854212620683231e-05, 9.190971700708737e-05, 1.865304239997661e-05, 9.414853338006094e-06, 2.980993506782571e-04, 9.973230511458074e-06, -1.923673419242851e-02, 6.249948659585068e-03, -1.916778324593910e-02, 2.997129225793214e-01, 6.762268918356342e+00, 3.158961614909071e+00, -4.274142040056183e+01, 2.258698854598491e+01, 9.872332128643448e+00, -2.256069630330589e-01, 3.357174600577143e-04, -2.106660237561768e-01, -1.034552039817878e+00, 3.212964916328967e-06, -1.480855499008444e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
