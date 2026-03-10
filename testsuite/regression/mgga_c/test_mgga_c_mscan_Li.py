
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mscan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.565508192654871e-02, -2.438857494488500e-02, -1.481562055512277e-02, -1.898589302084234e-03, -8.297907005456458e-03, -1.067648978847218e-03, -5.788917075477178e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mscan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.480563977603318e-02, -3.474717299180891e-02, -3.781581073687786e-02, -3.776664394272541e-02, -4.896211006060197e-02, -4.832885047008007e-02, 8.002177067416346e-04, -1.525131372602903e-01, -1.189984430148761e-02, 4.143447117225491e-02, -2.008558098318942e-03, -2.023111973239817e-03, -1.075222067322115e-05, -1.347139221367076e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mscan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.791056310913009e-06, 6.377066118137145e-05, 1.791056310913009e-06, 9.567369733407302e-06, 2.782973697806512e-04, 9.567369733407302e-06, 2.228119984157653e-03, 6.747987688979881e-02, 2.228119984157653e-03, 2.495259098117971e-01, 5.650957486753026e+00, 2.495259098117971e-01, 1.241184657259523e+01, 4.727333959991238e+01, 1.241184657259523e+01, 2.991367442725999e+00, 5.982739088595315e+00, 2.991367442725999e+00, 6.472757637042379e+03, 1.294551527408476e+04, 6.472757637042379e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mscan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mscan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.561559781308866e-03, -1.565784608093162e-03, -2.250323438837377e-03, -2.256074370230155e-03, -7.586981114596219e-03, -7.577305644583180e-03, -9.888371214410724e-02, -3.289929534001616e-05, -2.684389675253097e-02, -4.573390504401248e-09, -3.121080474466672e-11, -3.053474961842496e-11, -2.692208557658342e-23, -9.672752400908135e-24]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
