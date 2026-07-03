
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_mvsh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mvsh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.664132229218886e+00, -3.590000656283353e+00, -3.486094312566211e+00, -3.342092972723998e+00, -3.145728899981245e+00, -2.884057065080011e+00, -2.546489251149084e+00, -2.130111967393897e+00, -1.646066045636063e+00, -1.123261162893516e+00, -5.990098495797010e-01, -4.319643642761832e-01, -4.367737317274912e-01, -3.701353508475506e-01, -2.497813745912039e-01, -1.260284983871602e-01, -4.029034978129668e-02, -7.309590994660297e-03, -6.945887659739866e-04, -2.582766326411394e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_mvsh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mvsh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.744055226966741e+00, -4.642767285210099e+00, -4.500669608621978e+00, -4.303476667475922e+00, -4.034043888624401e+00, -3.673953819464102e+00, -3.207611975377948e+00, -2.630868662597726e+00, -1.971711492272588e+00, -1.353584405868093e+00, -8.347000818865224e-01, -6.054635552683748e-01, -7.192561216311910e-01, -4.987804698543524e-01, -3.179771558219887e-01, -6.600644778133266e-02, -6.104514036863849e-02, -1.362918812101574e-02, -1.373520076138676e-03, -5.162437638405880e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_mvsh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mvsh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.126550603536147e-06, -4.475489244407098e-06, -5.028784990776623e-06, -5.944143704059659e-06, -7.553176090695026e-06, -1.063633760152473e-05, -1.730462505409464e-05, -3.428173993960395e-05, -8.609171995139330e-05, -2.391562572732084e-04, -2.853434862128639e-04, -6.138657499800151e-04, -2.453570266563889e-02, -1.950522939416140e-02, -9.016924579053717e-02, -2.247357676557145e+00, -1.804407069796083e+00, 4.365131596859109e+00, 1.139969999498048e+02, 3.622600055436778e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_mvsh_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_mvsh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.934591786247148e-03, 6.055115022217885e-03, 6.232257032570319e-03, 6.494940552243757e-03, 6.889185328385242e-03, 7.489953283866024e-03, 8.419534263921197e-03, 9.852238401515235e-03, 1.175817048067083e-02, 1.178925135645102e-02, 4.500417438272611e-03, 3.237476342138999e-03, 8.081907592633716e-02, 3.376357877138884e-02, 5.002826039733939e-02, 2.167978891185487e-01, 2.616199423350401e-02, 1.696631435621171e-03, 2.759781193182924e-05, 5.553421131099462e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
