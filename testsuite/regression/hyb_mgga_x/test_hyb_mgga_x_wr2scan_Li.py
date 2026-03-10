
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_wr2scan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_wr2scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.845713302526541e+00, -1.224612156562046e+00, -1.744595039517408e-01, -5.690178863655694e-02, -5.409190971903485e-03, -1.662352569897662e-05, -1.658333379139539e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_wr2scan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_wr2scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.480127296105701e+00, -2.482601411512089e+00, -1.643356722446383e+00, -1.645010536240951e+00, -1.747101265642908e-01, -2.022205021889369e-01, -9.725793484722341e-02, 7.811112269811502e-04, -9.383374853988121e-03, 8.658473001944833e-09, -3.680523319466062e-05, 8.880089012307982e-04, -7.229521649718660e-11, -9.693522803355793e-27]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_wr2scan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_wr2scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.992678013223592e-04, 0.000000000000000e+00, -1.985721125597652e-04, -7.435814908647406e-04, 0.000000000000000e+00, -7.404147561228382e-04, -1.387262915920401e-01, 0.000000000000000e+00, -1.019514216641582e-01, -1.096394246545629e+00, 0.000000000000000e+00, -2.094112687216717e+01, -7.122703329175525e+00, 0.000000000000000e+00, -1.826641629996385e+01, 5.765488541128182e-02, 0.000000000000000e+00, -2.039654610279557e+01, 3.761566188301135e-02, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_wr2scan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_wr2scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.068042473165790e-02, 1.067211011426342e-02, 1.360022914675739e-02, 1.357921904969342e-02, 3.490307563501955e-02, 2.609439854999007e-02, 4.277396035685913e-02, 2.683684734677382e-04, 1.833226675391672e-02, 7.470339159499704e-09, 3.068513057224427e-13, 2.973696326329661e-04, 1.414390596414763e-25, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
