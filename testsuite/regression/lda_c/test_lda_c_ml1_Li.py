
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ml1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ml1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.589211906555147e-02, -8.081740633039308e-02, -5.067145429236870e-02, -3.544504619910322e-03, -1.554700178129023e-04, -4.273102537158570e-03, -7.283390082466561e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ml1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ml1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.004768634688112e-02, -8.992923115125163e-02, -8.606211709694390e-02, -8.595149850033024e-02, -5.878252011459953e-02, -5.882693577099558e-02, -3.595579237299593e-03, -3.106103462127511e+00, -1.604639811339099e-04, -2.734321286296814e+02, -5.563987747432398e-03, -5.650460126295149e-03, -7.511391685914257e-05, -1.581365472649518e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
