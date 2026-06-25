
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_k_tf_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_tf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.122434916346732e+01, 8.757610815910728e+01, 8.258853162441983e+01, 7.591957066997571e+01, 6.728126774477819e+01, 5.658828036716440e+01, 4.417881790955633e+01, 3.103535622733317e+01, 1.880747831443859e+01, 9.384616282054608e+00, 4.047656784848406e+00, 2.417033911662058e+00, 1.872303981750779e+00, 1.199060090948408e+00, 5.633303926790461e-01, 1.833684904934031e-01, 3.783016817364134e-02, 4.202812020760790e-03, 1.914250794214316e-04, 2.399672222533024e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_k_tf_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_k_tf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.520418156857921e+02, 1.520393481623976e+02, 1.459627077521162e+02, 1.459576526469346e+02, 1.376527089140969e+02, 1.376423959211242e+02, 1.265430754249697e+02, 1.265221575480699e+02, 1.121564867578835e+02, 1.121143938742365e+02, 9.435568134450124e+01, 9.427186401258290e+01, 7.371356999037815e+01, 7.354888010535932e+01, 5.188411719507304e+01, 5.156559917660869e+01, 3.164413492793041e+01, 3.103868786638044e+01, 1.617379350755392e+01, 1.504732924144781e+01, 7.507451245095380e+00, 5.547464877272443e+00, 4.619260554694179e+00, 2.097975379129060e+00, 3.565973302822790e+00, 1.520378514190401e+00, 2.287973528196824e+00, 1.007370638522071e+00, 1.070802249095204e+00, 4.428036977902912e-01, 3.440392543786915e-01, 1.206986848642083e-01, 6.904925429235756e-02, 1.800788230583347e-02, 7.376036064007664e-03, 1.176700099981574e-03, 3.250502528190384e-04, 2.425415452686171e-05, 4.016185301672429e-06, 1.061599151141592e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
