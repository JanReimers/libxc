
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ow_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ow", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.580017031229695e-02, -4.333341045520572e-02, -2.782013738938594e-02, -2.279461175667226e-05, -5.763404242135473e-09, -2.226615217334628e-03, -3.212654466848838e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ow_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ow", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.789765462206228e-02, -4.765016267323385e-02, -4.598882939439595e-02, -4.576762577504018e-02, -3.215334649881708e-02, -3.222434832539142e-02, -5.129936801679691e-06, -6.851770914503422e-02, -1.612249465306113e-09, -3.382878319688475e-02, -2.889167613457136e-03, -2.986696585618097e-03, -2.224308559221503e-05, -1.001179648091487e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
