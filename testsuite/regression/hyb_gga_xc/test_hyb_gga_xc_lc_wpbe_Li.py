
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.629965187898325e+00, -1.108016760821895e+00, -2.158754450828682e-01, -4.911444439417837e-02, -4.367546709469867e-03, -1.905359248159843e-05, -1.237691642389521e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.133552708379859e+00, -2.135585693476445e+00, -1.388034187871261e+00, -1.389299431091889e+00, -2.156208247608978e-01, -2.158720732830576e-01, -8.463761477062554e-02, -9.767402685147644e-02, -1.167510540025106e-02, 3.428185822404455e-01, -3.926111991781083e-05, -3.837269085596157e-05, -2.980101820342560e-10, -1.070704493799355e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.027172801839708e-04, 9.190971700708737e-05, -2.017954683801963e-04, -9.130772467578263e-04, 2.980993506782571e-04, -9.096494082515212e-04, -6.437061666998620e-02, 6.249948659585068e-03, -6.416506111031524e-02, 2.896935364538005e+00, 6.762268918356342e+00, 3.381134459178171e+00, 9.063588442050417e+00, 2.258698854598491e+01, 1.129349427299245e+01, 1.678587300288571e-04, 3.357174600577143e-04, 1.678587300288571e-04, 1.606482458164484e-06, 3.212964916328967e-06, 1.606482458164484e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
