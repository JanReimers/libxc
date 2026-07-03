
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.247992344530461e+00, -5.145820687238969e+00, -5.002446746356626e+00, -4.803354900161931e+00, -4.530886301163092e+00, -4.165206742611395e+00, -3.686228069791216e+00, -3.074836324559260e+00, -2.314588768157370e+00, -1.460979751932119e+00, -8.102378761362570e-01, -5.573600356619610e-01, -5.796905570263540e-01, -5.041665317167316e-01, -3.291833511436482e-01, -1.617419405940490e-01, -6.537114148857893e-02, -2.049518489805472e-02, -4.235214813322403e-03, -4.685046556040607e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.358852307647138e+00, -6.219129435988826e+00, -6.023755909481159e+00, -5.754101909338514e+00, -5.389134523850989e+00, -4.909856262380950e+00, -4.310293602840257e+00, -3.617027342670660e+00, -2.877949325431939e+00, -1.993600493056880e+00, -1.114737619568083e+00, -7.921219236740807e-01, -8.762683384214809e-01, -6.885580557897837e-01, -4.520447486178428e-01, -2.191256801616105e-01, -8.575815652361699e-02, -2.670156897070072e-02, -5.500025568901477e-03, -6.072257812568549e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.330429522157157e-05, -1.438934645099613e-05, -1.609893577055316e-05, -1.889877361197267e-05, -2.373851100568822e-05, -3.274185148359957e-05, -5.113855748763520e-05, -9.262645191581211e-05, -1.885180789183578e-04, -3.604202924718732e-04, -6.132457505079180e-04, -3.474171438810434e-03, -2.631916949192040e-02, -6.669948234476547e-02, -1.715438295851544e-01, -3.562816327158669e-01, -7.472660941085555e-01, -4.364365972611303e+00, -1.074194185503134e+02, -9.837989075302083e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.468109770115833e-02, 1.508440042449841e-02, 1.568488706682849e-02, 1.659151939864170e-02, 1.798534962918103e-02, 2.017136598666572e-02, 2.362738729024381e-02, 2.871619217427104e-02, 3.292167869411305e-02, 2.464828792294088e-02, 8.320481697288011e-03, 8.038623208524822e-03, 6.937210018176701e-02, 1.144786409925040e-01, 1.211086235735638e-01, 4.777725080161239e-02, 7.414834562812686e-03, 1.143454175664137e-03, 2.380466621910871e-04, 2.985980640552803e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
