
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe50_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe50", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.571837870324511e-01, -6.852601784310904e-01, -2.111049480083279e-01, -9.517473573226576e-02, -4.159977388123695e-02, -1.027225140495748e-02, -1.919293489346424e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe50_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe50", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.237318007978299e+00, -1.238259049668808e+00, -8.609518783370799e-01, -8.615419150105379e-01, -2.163088267491177e-01, -2.164028559887378e-01, -1.268740784407352e-01, -1.106984012019948e-01, -4.478250219508308e-02, 3.424037615802388e-01, -1.372867000071012e-02, -1.363002295871051e-02, -2.770777643275185e-04, -1.969771007910609e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe50_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe50", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.162065949560409e-05, 9.190971700708737e-05, -8.118124018480078e-05, -3.561882393327415e-04, 2.980993506782571e-04, -3.545671258246009e-04, -3.421089376606061e-02, 6.249948659585068e-03, -3.411874566674983e-02, 1.406063263914835e+00, 6.762268918356342e+00, 3.242276204777004e+00, -2.255484864545063e+01, 2.258698854598491e+01, 1.040526793277378e+01, -1.409417047544722e-01, 3.357174600577143e-04, -1.316035873538481e-01, -6.465944224553283e-01, 3.212964916328967e-06, -9.255340844493829e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
