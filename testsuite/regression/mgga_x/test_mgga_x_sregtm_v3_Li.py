
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_sregtm_v3_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.941163027232057e+00, -1.359987158379670e+00, -3.810499268729260e-01, -1.748996595861637e-01, -7.696889665047002e-02, -7.596816736835518e-02, -3.283654011231187e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_sregtm_v3_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.527451465076899e+00, -2.529969118341797e+00, -1.707404643611842e+00, -1.709298256649942e+00, -3.548620348685678e-01, -3.551869529978907e-01, -2.304682094989381e-01, -2.425638607006764e-02, -7.834542859377006e-02, -2.079140677252456e-03, -1.100575414143014e-01, -2.505511217369216e-02, -4.368028490904156e-02, -1.323262535807133e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v3_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.603208444456800e-04, 0.000000000000000e+00, -1.590446070770300e-04, -8.485380371145403e-04, 0.000000000000000e+00, -8.404979297550516e-04, -1.187061203604870e-01, 0.000000000000000e+00, -1.191706510955815e-01, -2.617905833189642e+00, 0.000000000000000e+00, -4.176910799639040e+02, -8.239019583300946e+01, 0.000000000000000e+00, -4.240807078748138e+06, 7.188906394486263e+00, 0.000000000000000e+00, -3.688345361410218e+02, 8.451603038427555e+01, 0.000000000000000e+00, -2.576093851512654e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v3_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v3", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.827240227409380e-03, 4.788959100912251e-03, 8.176962304220452e-03, 8.081076297233836e-03, 1.681239110265085e-02, 1.717562572650569e-02, 7.365823604668760e-02, 2.782800812500569e-03, 1.119607658190574e-01, 1.039469518739767e-03, -1.501914197753012e-04, 2.796407094876495e-03, -4.876834669211156e-08, 6.760051122189965e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
