
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_lp_a_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_lp_a", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.862174557681789e+00, -4.763958615312669e+00, -4.626313192554922e+00, -4.435596406393114e+00, -4.175631823465864e+00, -3.829465501957010e+00, -3.383612679917273e+00, -2.835905078521313e+00, -2.207109897957969e+00, -1.553667813173026e+00, -9.599975195218516e-01, -5.277276994306936e-01, -4.370611369941475e-01, -3.608928224965818e-01, -2.325397736197570e-01, -1.113924993820605e-01, -3.557140535143329e-02, -6.180620119075391e-03, -4.448271402536484e-04, -1.070509548930709e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_lp_a_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_lp_a", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.482781046612578e+00, -6.483017776753684e+00, -6.351697338333203e+00, -6.352192315357650e+00, -6.167897692112168e+00, -6.168937546466191e+00, -5.913028765063714e+00, -5.915228591401263e+00, -5.565158615643083e+00, -5.569860904108366e+00, -5.100852492807360e+00, -5.111062317569607e+00, -4.500150475010659e+00, -4.522854758169310e+00, -3.755132343362796e+00, -3.807523162624700e+00, -2.879774222921984e+00, -3.007705614186212e+00, -1.912103346576830e+00, -2.249247256947333e+00, -9.297791676905653e-01, -1.831356131052957e+00, -3.374387080025363e-01, -1.900031254771893e+00, -2.673624072188695e-01, -1.715622281777405e+00, -2.257328216495396e-01, -1.355592953353767e+00, -1.393505113101230e-01, -9.519820175559977e-01, -6.027799554548158e-02, -5.731917417795781e-01, -1.659471449801305e-02, -2.789397055508203e-01, -2.454025275201447e-03, -9.905935321321108e-02, -1.573423190357438e-04, -2.197245038761317e-02, -3.614370771232867e-06, -2.494548793246933e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
