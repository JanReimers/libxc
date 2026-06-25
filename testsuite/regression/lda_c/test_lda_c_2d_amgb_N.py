
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_2d_amgb_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_amgb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.805446068245403e-01, -1.802771742274508e-01, -1.798836327104582e-01, -1.792988830176644e-01, -1.784181046656871e-01, -1.770659726777627e-01, -1.749352274438915e-01, -1.714575084674632e-01, -1.655209512864685e-01, -1.548281821232313e-01, -1.337184806563024e-01, -9.987273283178937e-02, -9.098408174216592e-02, -8.246997833990997e-02, -6.210194841938335e-02, -3.455236981150059e-02, -1.228869964006122e-02, -2.437110489358219e-03, -2.224440423726624e-04, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_2d_amgb_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_2d_amgb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.848673230612202e-01, -1.848727501096435e-01, -1.846828947684430e-01, -1.846944616400679e-01, -1.844086954817213e-01, -1.844336722360690e-01, -1.839949142994059e-01, -1.840498733384036e-01, -1.833566606476757e-01, -1.834809328492092e-01, -1.823394672917286e-01, -1.826317784292139e-01, -1.806359594124021e-01, -1.813640123803749e-01, -1.775552444156388e-01, -1.795249035088798e-01, -1.712755497954521e-01, -1.772648295956746e-01, -1.561480706065530e-01, -1.772372166651377e-01, -1.175441997400561e-01, -1.963974544754972e-01, -7.241089209032936e-02, -2.505401552177678e-01, -6.632560226113429e-02, -2.464396051701218e-01, -6.300884898546300e-02, -2.182006959249553e-01, -5.046881315602182e-02, -1.784697379627072e-01, -3.088431033498453e-02, -1.168217073217832e-01, -1.258566909140940e-02, -5.028028198748855e-02, -2.981584202359576e-03, -1.205747449023132e-02, -3.106267948598677e-04, -1.331978283242339e-03, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
