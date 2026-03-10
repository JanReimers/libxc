
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m06_l_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.938727145795362e-02, -3.979161498179351e-02, 2.311279694031987e-02, 7.454321734618265e-04, 1.105142429460967e-07, 4.412790887992714e-02, 1.258657752993939e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m06_l_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.322861546608567e-02, -1.311913009316201e-02, -2.419638220839293e-02, -2.424772090916949e-02, -1.156954693825202e-01, -1.134346401028982e-01, 7.658485537172115e-03, 1.113369661165428e+00, -1.038554713612288e-02, 6.607666334539598e-01, 7.251609369639649e-02, 6.611617815487857e-02, 1.672351392168936e-03, 2.346414414012573e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_l_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.003309127082516e-04, 0.000000000000000e+00, -1.001722175735530e-04, -7.493422607371986e-05, 0.000000000000000e+00, -7.412430505690011e-05, 1.274816190080999e-02, 0.000000000000000e+00, 1.484959305333625e-02, -9.267195615235721e+00, 0.000000000000000e+00, -5.587754590117014e+02, 6.060274612081917e+01, 0.000000000000000e+00, -2.873454447698948e+06, -2.459744360606288e+00, 0.000000000000000e+00, -6.206027331312880e+02, -2.650269556388228e+01, 0.000000000000000e+00, -1.360065462588564e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_l_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.061839897528325e-03, 4.076615597865630e-03, -8.096168816562336e-04, -7.968849118389459e-04, 2.114175647002824e-02, 2.022449624064347e-02, 3.385415938928748e-01, 9.463775835436226e-03, -1.449299210565064e-01, 1.179505559453673e-03, 3.363435281533769e-06, 9.176813190464383e-03, 4.305169104495416e-14, 5.933150841070762e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
