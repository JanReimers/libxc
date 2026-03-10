
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_r2scan01_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.565506159365746e-02, -2.438851412915902e-02, -1.479585590054272e-02, -2.017809035207291e-04, -3.770650405972298e-08, -1.067544432784334e-03, -5.788916855931727e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_r2scan01_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.481800607279642e-02, -3.474520562634345e-02, -3.777531514100179e-02, -3.770993227576814e-02, -4.754172278376302e-02, -4.756162747970728e-02, -1.604118121030949e-03, -1.591388012132206e-01, -1.301984949276470e-02, -9.352481170773772e-02, -2.008473861525348e-03, -2.023032292361654e-03, -1.075222045922507e-05, -1.347139200205770e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scan01_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.684994138827990e-05, 3.369988277655981e-05, 1.684994138827990e-05, 7.401659021994576e-05, 1.480331804398915e-04, 7.401659021994576e-05, 1.726081552598381e-02, 3.452163105196761e-02, 1.726081552598381e-02, 2.122257625368659e+00, 4.244515250737318e+00, 2.122257625368659e+00, 7.597444024302321e+01, 1.519488804860464e+02, 7.597444024302321e+01, 2.992275437094824e+00, 5.984550874189647e+00, 2.992275437094824e+00, 6.472758373402569e+03, 1.294551674680514e+04, 6.472758373402569e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_r2scan01_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_r2scan01", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.564890439520451e-03, -1.564890439520450e-03, -2.241323003945220e-03, -2.241323003945219e-03, -7.230604895251847e-03, -7.230604895251842e-03, -8.058161637051336e-02, -8.058161637049556e-02, -1.816909583635967e-01, -1.816909582168074e-01, -1.455323796520347e-09, -1.455323796520348e-09, -1.665973269699083e-18, -1.665973269699084e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
