
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_tm_pbe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tm_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.242338989795505e-02, -4.204578890536158e-02, -1.682031816936040e-03, -1.997064484103751e-02, -1.766553936153175e-03, -8.968843149929906e-09, -2.851993814723119e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_tm_pbe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tm_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.481659144896319e-01, -1.480204311779752e-01, -1.234006070051228e-01, -1.232971049496025e-01, -1.017357187055779e-02, -1.017702300937318e-02, -2.070101495927370e-02, -1.534833850815315e-01, -1.059427259419459e-02, 1.311593632448948e-01, -5.740509991741434e-08, -5.769815719551170e-08, -1.802846947792681e-15, -2.133745450835257e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_tm_pbe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tm_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.499158501258623e-05, 1.499831700251725e-04, 7.499158501258623e-05, 2.194637851522121e-04, 4.389275703044241e-04, 2.194637851522121e-04, 2.125434055092605e-03, 4.250868110185210e-03, 2.125434055092605e-03, -1.225194168685311e+00, -2.450388337370622e+00, -1.225194168685311e+00, 1.987374283385264e+01, 3.974748566770528e+01, 1.987374283385264e+01, 1.980517291627522e-04, 3.961034583255045e-04, 1.980517291627522e-04, 2.549934401457597e-06, 5.099868802915195e-06, 2.549934401457597e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
