
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mn15_l_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn15_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.590992868896378e+00, -1.481654626222061e+00, -2.827994244194554e-01, -1.356774142039510e-01, -1.061130171404844e-01, -2.306741165848909e-02, -4.857628525217890e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mn15_l_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn15_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.229047608316283e-02, -3.680841787337852e-02, -1.230384725992687e+00, -1.227794902309111e+00, -4.996155155512088e-01, -5.089790868530768e-01, -2.896340529948662e-01, -2.861005258946357e-02, -5.906356173251539e-02, -1.047497795020183e-03, -2.977159529691855e-02, -2.967065531763806e-02, -7.007366791052546e-04, -4.986025257593750e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mn15_l_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn15_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.499941884155907e-03, 0.000000000000000e+00, -1.495520302796844e-03, -4.548210954427084e-03, 0.000000000000000e+00, -4.540758675190077e-03, -1.033428609693198e-01, 0.000000000000000e+00, -1.018755681825501e-01, 3.348887414866551e+01, 0.000000000000000e+00, -1.060669746726286e+00, -2.865017309280394e+02, 0.000000000000000e+00, -7.304543767698850e+00, -1.077892332305235e+00, 0.000000000000000e+00, -1.003139506221477e+00, -5.321577499615015e+00, 0.000000000000000e+00, -7.620680988852321e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mn15_l_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn15_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.515266765958193e-01, -1.521217313199267e-01, 1.373367846737918e-02, 1.336261462419575e-02, 6.799436022271502e-02, 6.962494833502683e-02, 4.960863605990354e-01, 7.314209482062974e-06, 4.537312938755618e-01, 1.450354762048662e-09, 3.634522378390702e-09, 7.905968280816612e-06, 1.971567582135962e-20, 1.617335621994460e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
