
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_fd_lb94_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_lb94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.644230437627111e+00, -5.583592013036315e+00, -5.499825786302654e+00, -5.386318449179784e+00, -5.236989494298908e+00, -5.049528568178837e+00, -4.831939079028154e+00, -4.612873784785176e+00, -4.444989871132861e+00, -4.299614234886486e+00, -3.287908253716323e+00, -9.926857558073611e-01, -6.933965229977374e-01, -7.583682877371356e-01, -8.183521177764935e-01, -9.366803514529609e-01, -1.223729791771317e+00, -1.798394567607011e+00, -2.839044487428064e+00, -4.628038264482115e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_fd_lb94_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_lb94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.851373652596859e+00, -3.718203215291943e+00, -3.530793870997502e+00, -3.269511031166028e+00, -2.910013525973817e+00, -2.424462049922737e+00, -1.785497772579451e+00, -9.759169646796035e-01, -1.539080406077620e-02, 9.244265791057780e-01, 9.777796477678486e-01, -4.429445209507052e-01, -5.623656313598437e-01, -2.513258436657470e-01, 9.070623237193653e-02, 4.016478941017849e-01, 6.619275794675827e-01, 8.710878683382881e-01, 1.053797663765008e+00, 1.234169008750878e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_fd_lb94_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_fd_lb94", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.942417859563310e-05, -4.259321437152406e-05, -4.759146119943923e-05, -5.579706125805364e-05, -7.006288598492056e-05, -9.697918645601487e-05, -1.540340972293025e-04, -2.966513674292208e-04, -7.458480264531966e-04, -2.678919452943177e-03, -1.428050066847465e-02, -7.066504872710890e-02, -1.345477611764363e-01, -2.822964612084295e-01, -1.113603931779277e+00, -8.838356931465851e+00, -1.554792401343655e+02, -7.366184994205768e+03, -1.317552893399924e+06, -1.565651744974133e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
