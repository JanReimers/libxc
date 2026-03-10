
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_js18_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_js18", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.765731154796580e+00, -1.242776757958876e+00, -3.612322738776844e-01, -1.703767021229788e-01, -7.655632221344474e-02, -7.594856413304384e-02, -3.283653705300013e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_js18_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_js18", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.704720265345190e-05, 0.000000000000000e+00, -7.494967542301788e-05, -6.861314606715080e-04, 0.000000000000000e+00, -6.753507092652551e-04, -1.099981275811209e-01, 0.000000000000000e+00, -1.106929239530137e-01, -3.198636928973811e+00, 0.000000000000000e+00, -5.044404203727489e+02, -8.199944435229490e+01, 0.000000000000000e+00, -4.240806256537899e+06, 7.184001535704918e+00, 0.000000000000000e+00, -4.453489931123199e+02, 8.451602372304512e+01, 0.000000000000000e+00, -2.576093749850437e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
