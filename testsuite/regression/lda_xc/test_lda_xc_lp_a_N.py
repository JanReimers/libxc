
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.862174557681789e+00, -4.763958615312668e+00, -4.626313192554920e+00, -4.435596406393111e+00, -4.175631823465864e+00, -3.829465501957010e+00, -3.383612679917273e+00, -2.835905078521312e+00, -2.207109897957969e+00, -1.553667813173026e+00, -9.599975195218514e-01, -5.277276994306936e-01, -4.370611369941474e-01, -3.608928224965817e-01, -2.325397736197571e-01, -1.113924993820605e-01, -3.557140535143329e-02, -6.180620119075385e-03, -4.448271402536473e-04, -1.070509548930699e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.482781046612577e+00, -6.483017776753680e+00, -6.351697338333205e+00, -6.352192315357651e+00, -6.167897692112166e+00, -6.168937546466187e+00, -5.913028765063713e+00, -5.915228591401261e+00, -5.565158615643080e+00, -5.569860904108365e+00, -5.100852492807359e+00, -5.111062317569606e+00, -4.500150475010659e+00, -4.522854758169311e+00, -3.755132343362795e+00, -3.807523162624700e+00, -2.879774222921984e+00, -3.007705614186212e+00, -1.912103346576829e+00, -2.249247256947332e+00, -9.297791676905651e-01, -1.831356131052956e+00, -3.374387080025363e-01, -1.900031254771893e+00, -2.673624072188695e-01, -1.715622281777405e+00, -2.257328216495398e-01, -1.355592953353767e+00, -1.393505113101230e-01, -9.519820175559975e-01, -6.027799554548153e-02, -5.731917417795779e-01, -1.659471449801306e-02, -2.789397055508203e-01, -2.454025275201450e-03, -9.905935321321105e-02, -1.573423190357429e-04, -2.197245038761317e-02, -3.614370771232697e-06, -2.494548793246932e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
