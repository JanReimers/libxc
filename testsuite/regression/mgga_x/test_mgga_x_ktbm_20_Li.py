
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_20_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_20", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.178276477228257e+00, -1.524136379945070e+00, -2.927385116042332e-01, -1.949969209442160e-01, -6.815629052316972e-02, -1.077824120699416e-02, -2.028559451334642e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_20_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_20", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.664161211684557e+00, -2.666735481279225e+00, -1.792939617186534e+00, -1.794281182484980e+00, -3.849797434738859e-01, -3.868914278677049e-01, -2.467005132061185e-01, -1.331615557021981e-02, -8.998206792951391e-02, -4.222849581140137e-04, -1.460395482540603e-02, -1.390108490441108e-02, -2.943206532308655e-04, -2.005203418539178e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_20_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_20", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.462596272374588e-04, 0.000000000000000e+00, -8.434244559762485e-04, -3.263319187250679e-03, 0.000000000000000e+00, -3.254957173256679e-03, -5.301990661106494e-02, 0.000000000000000e+00, -5.625758878309793e-02, -1.300554390911452e+01, 0.000000000000000e+00, -6.154270755122951e+00, -8.906655244685281e+01, 0.000000000000000e+00, -1.530777855409689e+04, 3.699318906392467e-01, 0.000000000000000e+00, -5.504988024685740e+00, 7.790157909832922e-01, 0.000000000000000e+00, -6.929971464957956e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_20_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_20", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.625455718023374e-02, 3.621680687381496e-02, 5.573462802356222e-02, 5.571079388318296e-02, 1.908339759270558e-02, 2.080452305577596e-02, 3.798283337688567e-01, 7.899610796460229e-05, 3.333237135321689e-01, 6.237011431191391e-06, -1.125495633329903e-07, 8.041179621214479e-05, -7.489592898653396e-16, 3.023083371933360e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
