
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbe_gaussian_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_gaussian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.416891531543370e-02, -6.312571035048789e-02, -6.163005399731514e-02, -5.948884672567735e-02, -5.643051816990238e-02, -5.208016981743768e-02, -4.594592297536383e-02, -3.748877699264272e-02, -2.658704718555260e-02, -1.530462393956228e-02, -1.128110762326384e-02, -4.304605593480930e-02, -5.250703026034514e-02, -3.667893881588487e-02, -1.931626833347508e-02, -5.203362888027467e-03, -3.654249580816310e-04, -4.114269333645171e-06, -4.159376678584265e-09, -1.334503254429853e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbe_gaussian_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_gaussian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.322081253319655e-01, -1.312386859309578e-01, -1.298310083660175e-01, -1.277769392848316e-01, -1.247558895511467e-01, -1.202542155383883e-01, -1.133987233297168e-01, -1.026026729884304e-01, -8.509878626095299e-02, -5.967596814840691e-02, -4.736767840386076e-02, -8.869116864736994e-02, -8.266031092082046e-02, -7.911972921378882e-02, -6.027714602555902e-02, -2.417668051690886e-02, -2.167177990664182e-03, -2.628795428060655e-05, -2.717868601569940e-08, -8.828064676502752e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbe_gaussian_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_gaussian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.180722748169035e-07, 7.661564852778760e-07, 8.407566247276851e-07, 9.602879640927182e-07, 1.160692131236305e-06, 1.518450261816450e-06, 2.213409043547218e-06, 3.715799620892948e-06, 7.376943073341135e-06, 1.790453629046530e-05, 9.644383615665960e-05, 3.463030519163632e-03, 9.453224520979750e-03, 1.488365773147682e-02, 3.784903200755643e-02, 1.010323649578061e-01, 1.211748158894612e-01, 4.892608103264776e-02, 6.036339558970896e-03, 1.504841580144567e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
