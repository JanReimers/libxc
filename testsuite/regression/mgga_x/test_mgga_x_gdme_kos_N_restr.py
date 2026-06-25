
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_gdme_kos_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_kos", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.621242357822630e+01, 9.218369751402991e+00, 4.456365245161265e+00, 1.282724399540230e+00, -7.410868966937376e-01, -1.913466579041146e+00, -2.443811503089429e+00, -2.499069636001114e+00, -2.254363155627278e+00, -1.944064584937845e+00, -1.668159769038768e+00, -6.514887264779439e-01, -3.393121082035317e-01, -4.219256436869819e-01, -3.922541603933398e-01, -3.874587386317674e-01, -6.999679228815496e-01, -2.363166158399364e+00, -1.265104944956874e+01, -1.228786171840574e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_gdme_kos_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_kos", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.773894860113723e+01, -1.515843418088219e+01, -1.322190792516217e+01, -1.168020006003242e+01, -1.034609512212322e+01, -9.077119107722925e+00, -7.769277245634701e+00, -6.361512626735766e+00, -4.848918587343752e+00, -3.305030496007704e+00, -2.006924698660015e+00, -1.648154074648945e+00, -1.514142191577623e+00, -1.167452874511022e+00, -7.580392553473440e-01, -3.668049036947267e-01, 1.580771963355110e-02, 7.181134358863810e-01, 4.202605105259240e+00, 4.095794561681863e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_kos_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_kos", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_kos_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_kos", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.760915066422252e-03, -8.941534080212456e-03, -9.207569059165210e-03, -9.603465641745062e-03, -1.020135317693737e-02, -1.112350519888697e-02, -1.258920050948013e-02, -1.502031576294286e-02, -1.929589343339152e-02, -2.733690308166539e-02, -4.216353084681970e-02, -5.793342419705596e-02, -6.640924909193892e-02, -8.261190528547879e-02, -1.215856636438131e-01, -2.178899020335159e-01, -4.968128136054848e-01, -1.552454349151266e+00, -7.498533491244852e+00, -6.781798661268233e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_gdme_kos_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_gdme_kos", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.549366999777855e-02, 3.622542365846228e-02, 3.730322862280958e-02, 3.890715042193688e-02, 4.132941141967618e-02, 4.506538640707319e-02, 5.100345398073022e-02, 6.085279070854425e-02, 7.817471903842918e-02, 1.107517889838565e-01, 1.708198787994100e-01, 2.347094823659048e-01, 2.690481478474304e-01, 3.346910319138571e-01, 4.925879761549566e-01, 8.827516555053390e-01, 2.012770346828864e+00, 6.289560158684838e+00, 3.037930069949012e+01, 2.747554585901625e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
