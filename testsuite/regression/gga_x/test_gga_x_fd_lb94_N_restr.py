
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.644230437627111e+00, -5.583592013036315e+00, -5.499825786302654e+00, -5.386318449179783e+00, -5.236989494298908e+00, -5.049528568178838e+00, -4.831939079028154e+00, -4.612873784785174e+00, -4.444989871132860e+00, -4.299614234886487e+00, -3.287908253716323e+00, -9.926857558073615e-01, -6.933965229977374e-01, -7.583682877371354e-01, -8.183521177764937e-01, -9.366803514529608e-01, -1.223729791771316e+00, -1.798394567607011e+00, -2.839044487428064e+00, -4.628038264482115e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.851373652596860e+00, -3.718203215291944e+00, -3.530793870997502e+00, -3.269511031166028e+00, -2.910013525973817e+00, -2.424462049922736e+00, -1.785497772579452e+00, -9.759169646796035e-01, -1.539080406077709e-02, 9.244265791057771e-01, 9.777796477678504e-01, -4.429445209507056e-01, -5.623656313598437e-01, -2.513258436657471e-01, 9.070623237193642e-02, 4.016478941017846e-01, 6.619275794675821e-01, 8.710878683382883e-01, 1.053797663765009e+00, 1.234169008750877e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.942417859563309e-05, -4.259321437152404e-05, -4.759146119943923e-05, -5.579706125805364e-05, -7.006288598492056e-05, -9.697918645601489e-05, -1.540340972293025e-04, -2.966513674292207e-04, -7.458480264531966e-04, -2.678919452943178e-03, -1.428050066847464e-02, -7.066504872710894e-02, -1.345477611764363e-01, -2.822964612084295e-01, -1.113603931779277e+00, -8.838356931465849e+00, -1.554792401343655e+02, -7.366184994205769e+03, -1.317552893399924e+06, -1.565651744974133e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
