
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_r2scan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.565506528762367e-02, -2.438854336082034e-02, -1.481762904283234e-02, -2.019636864178387e-04, -3.846315913599158e-08, -1.067638503069930e-03, -5.788917053522284e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_r2scan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.483265355579250e-02, -3.475985308204445e-02, -3.781956381493292e-02, -3.775418074621840e-02, -4.931938850677493e-02, -4.933936153499967e-02, -1.605381494675239e-03, -1.591399194310048e-01, -1.343048660198847e-02, -9.393543880072114e-02, -2.008547655874808e-03, -2.023105915393412e-03, -1.075222065182059e-05, -1.347139219250732e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.688338048429105e-05, 3.376676096858210e-05, 1.688338048429105e-05, 7.432723555084795e-05, 1.486544711016959e-04, 7.432723555084795e-05, 1.843077645214990e-02, 3.686155290429981e-02, 1.843077645214990e-02, 2.124544043810044e+00, 4.249088087620088e+00, 2.124544043810044e+00, 7.837063043306021e+01, 1.567412608661204e+02, 7.837063043306021e+01, 2.991459126025921e+00, 5.982918252051841e+00, 2.991459126025921e+00, 6.472757710677999e+03, 1.294551542135600e+04, 6.472757710677999e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.568366142326896e-03, -1.568366142326896e-03, -2.252129913878023e-03, -2.252129913878023e-03, -7.795966562943756e-03, -7.795966562943750e-03, -8.068160180182375e-02, -8.068160180180595e-02, -1.874213984263761e-01, -1.874213982749570e-01, -1.738969408900188e-10, -1.738969408900188e-10, -1.666241956151310e-19, -1.666241956151311e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
