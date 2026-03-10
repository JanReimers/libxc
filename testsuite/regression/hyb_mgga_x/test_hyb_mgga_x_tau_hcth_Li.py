
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_tau_hcth_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.525659448450171e+00, -1.079981953781580e+00, -4.039377057091085e-01, -1.370713717899547e-01, -6.780044561801035e-02, -2.896053752363114e-02, -5.418168207094334e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_tau_hcth_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.967418352320598e+00, -1.969315724092660e+00, -1.318454462291565e+00, -1.319640837308258e+00, -1.435573290807837e-01, -1.414183002575756e-01, -1.799881227348233e-01, -3.672928602166885e-02, -4.139034546809670e-02, -1.171032597309662e-03, -3.859972639514878e-02, -3.832997588001617e-02, -7.821890141712755e-04, -5.560660498441336e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_tau_hcth_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.173585732788481e-04, 0.000000000000000e+00, -1.168591704768317e-04, -6.404358837100165e-04, 0.000000000000000e+00, -6.382173526195598e-04, -1.992886909228825e-01, 0.000000000000000e+00, -2.006697877900723e-01, -1.515816673556191e+00, 0.000000000000000e+00, -1.244966432321177e+00, -1.043149819016673e+02, 0.000000000000000e+00, -7.977681503999440e+00, -1.264887555230657e+00, 0.000000000000000e+00, -1.181299432510027e+00, -5.807474257162140e+00, 0.000000000000000e+00, -8.312807558114818e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_tau_hcth_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_tau_hcth", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.669653352051371e-04, 3.692142167767333e-04, 9.068671118897771e-05, 8.842444545084278e-05, 2.954976939577844e-03, 3.129267403169653e-03, 8.335269201541149e-03, 2.710184102571874e-08, -1.121462871226628e-02, 1.411936026212127e-14, 3.057472266103304e-13, 3.105391037842156e-08, 5.883546232124931e-24, 3.630593359300567e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
