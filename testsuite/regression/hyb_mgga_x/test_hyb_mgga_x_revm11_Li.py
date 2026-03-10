
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_revm11_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.042132544429555e+00, -6.499894494249625e-01, -1.899319750220592e-01, -2.492382869972629e-02, -3.631933510493344e-03, -7.742627382029862e-05, -3.879802602739152e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_revm11_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.793144700237189e+00, -1.795827632783957e+00, -7.914795468758418e-01, -7.940886156242777e-01, -2.336271526938620e-01, -2.339471488854593e-01, -5.094369073072338e-02, -1.338672605072713e-04, -5.119201127378282e-03, -4.319475156461944e-09, -1.558255310330353e-04, -1.521731973684905e-04, -1.287229147011468e-09, -2.067951531382569e-25]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revm11_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.909485789779523e-04, 0.000000000000000e+00, 1.899516284471650e-04, 4.770300639688139e-04, 0.000000000000000e+00, 4.780316993249290e-04, -1.832441392436279e-02, 0.000000000000000e+00, -1.829676191057076e-02, 1.276457986258036e-01, 0.000000000000000e+00, -4.934411638190359e-03, -3.712806014120732e+00, 0.000000000000000e+00, -3.185076033280946e-05, -5.550645643803812e-03, 0.000000000000000e+00, -5.101638197174406e-03, -1.034449481120728e-05, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revm11_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm11", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.504445754808114e-02, 3.519990977580967e-02, -3.041555672494644e-02, -3.020132139650266e-02, -6.846406574913440e-03, -6.771288430092610e-03, 1.606671870641932e-01, -2.555801867216062e-08, -2.530989099201617e-03, -5.273310810102797e-15, -1.399665663425910e-11, -3.005726953263001e-08, -3.200040823495919e-26, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
