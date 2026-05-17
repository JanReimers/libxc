
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_llp_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_llp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.800679590100190e+00, -1.288527029864399e+00, -4.281333643836755e-01, -1.604916672072824e-01, -8.072837732858310e-02, -1.295488364647320e-01, -5.200795905645827e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_llp_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_llp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.244344549363249e+00, -2.246463403828219e+00, -1.527133322081490e+00, -1.528493747921332e+00, -3.412828508159061e-01, -3.411565607685146e-01, -2.051844645026206e-01, -3.519011265596031e-02, -7.364839387652730e-02, -7.505931303225605e-03, -3.603264740946088e-02, -3.619992685750865e-02, -7.246168259230648e-03, -6.265648166206741e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_llp_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_llp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.665505458060472e-04, 0.000000000000000e+00, -2.656691684228284e-04, -1.002176004198120e-03, 0.000000000000000e+00, -9.990388092299993e-04, -1.113041861791391e-01, 0.000000000000000e+00, -1.112711725597125e-01, -4.291118938459760e+00, 0.000000000000000e+00, -1.299278910146639e+03, -7.437682809421514e+01, 0.000000000000000e+00, -4.704424116791566e+07, -1.129812552149370e+03, 0.000000000000000e+00, -1.131616051046471e+03, -1.396692564610547e+08, 0.000000000000000e+00, -4.160596650840257e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
