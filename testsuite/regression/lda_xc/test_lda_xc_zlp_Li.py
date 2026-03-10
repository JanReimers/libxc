
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_zlp_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_zlp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.004644391068613e+00, -1.422986487107128e+00, -3.576695431177697e-01, -1.556344502574414e-01, -6.204111703825632e-02, -1.436419585019110e-02, -2.556640451208206e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_zlp_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_zlp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.626524615291618e+00, -2.626524615291618e+00, -1.872223910283283e+00, -1.872223910283283e+00, -4.748121501320156e-01, -4.748121501320156e-01, -2.070567266987307e-01, -2.070567266987307e-01, -8.263771004128437e-02, -8.263771004128437e-02, -1.914677353702482e-02, -1.914677353702482e-02, -3.408827671355943e-04, -3.408827671355943e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
