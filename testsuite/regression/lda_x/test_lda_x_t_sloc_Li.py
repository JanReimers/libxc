
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_x_t_sloc_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_t_sloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.743875629734775e+00, -2.064235244484456e+00, -6.783206844627410e-01, -4.207792745602447e-01, -2.045244882574096e-01, -5.441629029943976e-02, -2.435095576545142e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_x_t_sloc_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_x_t_sloc", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.456067309466321e+00, -3.458495996476507e+00, -2.600072304762142e+00, -2.601798308663637e+00, -8.548257565528410e-01, -8.545421873638742e-01, -5.303362848477039e-01, -6.611308438835400e-02, -2.577008983455337e-01, -4.480000280595170e-03, -6.875757610832363e-02, -6.836720121223459e-02, -3.270201773078278e-03, -2.506047543951350e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
