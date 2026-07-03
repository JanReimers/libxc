
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_epc17_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.759541560503387e-03, -1.871602570022249e-03, -2.045326320218990e-03, -2.323648245047663e-03, -2.791209965065552e-03, -3.632484557459129e-03, -5.305222314920649e-03, -9.159079522010539e-03, -2.024368790493991e-02, -6.386603865573397e-02, -1.614987964804173e-01, -8.090950040026602e-02, -5.160728864611343e-02, -2.506720896513560e-02, -7.368316845179993e-03, -1.245781068134331e-03, -1.045257200001455e-04, -3.424005527852768e-06, -3.038469570899855e-08, -4.107231271872077e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_epc17_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.453572753037403e-05, 1.642296218065014e-05, 1.957031920114469e-05, 2.517026698573921e-05, 3.610486200456703e-05, 6.050056412663712e-05, 1.263309072566882e-04, 3.582859704936887e-04, 1.507430699148878e-03, 6.569875470503972e-03, -1.800148869697113e-01, -1.672935144453150e-01, -1.089899282656962e-01, -5.229160428587191e-02, -1.497395583586789e-02, -2.498895966312717e-03, -2.091038143369429e-04, -6.848067327597112e-06, -6.076939584949811e-08, -8.214462544553883e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
