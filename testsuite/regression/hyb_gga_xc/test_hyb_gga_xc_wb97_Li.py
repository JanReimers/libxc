
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.635888033214207e+00, -1.110269226758732e+00, -2.326313114403896e-01, -3.997621359629917e-02, -6.258031285697179e-03, 4.949937775401444e-03, 6.752923500194784e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.147362022933823e+00, -2.149491800041373e+00, -1.377087464376355e+00, -1.378357864851603e+00, -1.058035315707083e-01, -1.062935171842602e-01, -9.632712825670170e-02, 2.523691262970890e-01, 3.998940871476429e-04, 1.468546232866041e-01, 6.261568921954575e-03, 6.528502382921406e-03, 1.120516559676093e-05, 3.113764941297431e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.551739217030184e-04, 0.000000000000000e+00, -1.543168120874598e-04, -8.556849976048737e-04, 0.000000000000000e+00, -8.525320764073630e-04, -1.387678546267537e-01, 0.000000000000000e+00, -1.385672856442156e-01, 1.348554960275695e+01, 0.000000000000000e+00, -5.000935678294725e+01, -2.399882550884597e+01, 0.000000000000000e+00, -5.978533537522718e+03, -6.384325668780423e-01, 0.000000000000000e+00, -6.733721796569351e-01, -1.194705262712987e+00, 0.000000000000000e+00, -1.605722640797275e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
