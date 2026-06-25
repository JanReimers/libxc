
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_22_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_22", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.247992344530459e+00, -5.145820687238971e+00, -5.002446746356627e+00, -4.803354900161930e+00, -4.530886301163092e+00, -4.165206742611395e+00, -3.686228069791217e+00, -3.074836324559261e+00, -2.314588768157371e+00, -1.460979751932119e+00, -8.102378761362573e-01, -5.573600356619610e-01, -5.796905570263540e-01, -5.041665317167318e-01, -3.291833511436483e-01, -1.617419405940490e-01, -6.537114148857896e-02, -2.049518489805472e-02, -4.235214813322404e-03, -4.685046556040609e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_22_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_22", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.358852307647135e+00, -6.219129435988828e+00, -6.023755909481160e+00, -5.754101909338512e+00, -5.389134523850990e+00, -4.909856262380950e+00, -4.310293602840258e+00, -3.617027342670661e+00, -2.877949325431938e+00, -1.993600493056879e+00, -1.114737619568083e+00, -7.921219236740802e-01, -8.762683384214809e-01, -6.885580557897838e-01, -4.520447486178433e-01, -2.191256801616105e-01, -8.575815652361696e-02, -2.670156897070070e-02, -5.500025568901475e-03, -6.072257812568546e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_22_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_22", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.330429522157157e-05, -1.438934645099613e-05, -1.609893577055316e-05, -1.889877361197266e-05, -2.373851100568822e-05, -3.274185148359957e-05, -5.113855748763524e-05, -9.262645191581215e-05, -1.885180789183578e-04, -3.604202924718729e-04, -6.132457505079180e-04, -3.474171438810436e-03, -2.631916949192041e-02, -6.669948234476553e-02, -1.715438295851544e-01, -3.562816327158668e-01, -7.472660941085557e-01, -4.364365972611296e+00, -1.074194185503134e+02, -9.837989075302077e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_22_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_22", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.468109770115832e-02, 1.508440042449842e-02, 1.568488706682850e-02, 1.659151939864171e-02, 1.798534962918102e-02, 2.017136598666572e-02, 2.362738729024385e-02, 2.871619217427107e-02, 3.292167869411306e-02, 2.464828792294089e-02, 8.320481697288018e-03, 8.038623208524807e-03, 6.937210018176702e-02, 1.144786409925039e-01, 1.211086235735640e-01, 4.777725080161231e-02, 7.414834562812676e-03, 1.143454175664142e-03, 2.380466621910901e-04, 2.985980640552830e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
