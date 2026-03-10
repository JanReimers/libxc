
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_93_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_93", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.916654694548436e+00, -1.343184339038492e+00, -4.708500462100610e-01, -1.729047801630669e-01, -8.833376722553364e-02, -3.224191113814737e-02, -6.537517619775833e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_93_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_93", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.567376148414668e+00, -2.569665729609369e+00, -1.743683008420777e+00, -1.745183250533756e+00, -3.146855363143098e-01, -3.150589427018154e-01, -2.322923837711666e-01, 3.951054611595707e-01, -6.060354454452888e-02, 2.728176463252016e-01, -4.354782036623982e-02, -4.270388523472126e-02, -1.105037506244865e-03, -2.184130396219191e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_93_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_93", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.403927577500947e-05, 0.000000000000000e+00, 4.420113095502853e-05, -1.752641903053365e-04, 0.000000000000000e+00, -1.737181802978238e-04, -1.506642511551573e-01, 0.000000000000000e+00, -1.504664408784373e-01, 1.044094118487556e+00, 0.000000000000000e+00, 7.459154340455143e+01, -1.224849573920744e+02, 0.000000000000000e+00, 9.155770207909229e+03, -2.230596683177055e+00, 0.000000000000000e+00, -1.964335610631566e+00, -1.306842808420856e+01, 0.000000000000000e+00, 3.306833165368734e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
