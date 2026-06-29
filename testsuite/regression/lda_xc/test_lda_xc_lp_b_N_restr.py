
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_lp_b_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_lp_b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.543691700321377e+00, -4.461847430610672e+00, -4.346529373478121e+00, -4.185547175555339e+00, -3.963835481188924e+00, -3.664451626197130e+00, -3.271692399703256e+00, -2.777850319259858e+00, -2.195124737135814e+00, -1.574105695186694e+00, -1.034474290732600e+00, -7.580633644600101e-01, -6.628680043887930e-01, -5.345463663407437e-01, -3.647164324623502e-01, -2.043162453040700e-01, -8.985823262885527e-02, -2.879892575763890e-02, -5.965674378966944e-03, -6.597006548413419e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_lp_b_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_lp_b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.891248769250780e+00, -5.788085385848588e+00, -5.642544908953003e+00, -5.439012875344381e+00, -5.158013326651412e+00, -4.777309320881720e+00, -4.275667786117580e+00, -3.641378925004492e+00, -2.887853602416945e+00, -2.078763597718385e+00, -1.370642283339437e+00, -1.006102495203868e+00, -8.802695703530314e-01, -7.104170236370817e-01, -4.852125396630498e-01, -2.720839672003391e-01, -1.197456589301439e-01, -3.839185850215361e-02, -7.953944609300668e-03, -8.795973525731050e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
