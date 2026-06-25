
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_ol1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ol1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.446789915242216e+01, 9.080308186006143e+01, 8.579189954940340e+01, 7.908955212737158e+01, 7.040456243852192e+01, 5.964742213800712e+01, 4.715174996229400e+01, 3.389350808321096e+01, 2.149869621652897e+01, 1.171883587922723e+01, 5.229948863877953e+00, 2.206830928723310e+00, 1.629625391169677e+00, 1.100376811033269e+00, 5.628395533575136e-01, 2.347960927723983e-01, 1.082004309913103e-01, 7.520881498590311e-02, 6.719866653886850e-02, 6.381566281828767e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_ol1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ol1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.495078140888133e+02, 1.434289499640763e+02, 1.351188511821148e+02, 1.240081092842883e+02, 1.096178757668089e+02, 9.180757610242871e+01, 7.114354171463150e+01, 4.926909634045802e+01, 2.895634493768968e+01, 1.347121265179612e+01, 5.371806877055270e+00, 3.377445616724400e+00, 2.614603416317952e+00, 1.647208425913596e+00, 7.091259509176162e-01, 1.635037700428820e-01, -3.042374841203783e-02, -6.680878156835353e-02, -6.673605810156247e-02, -6.379751541137142e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_ol1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_ol1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.518056019635039e-05, 9.040227712156486e-05, 9.847517579095754e-05, 1.113561888236710e-04, 1.328622470111797e-04, 1.711850510067809e-04, 2.461690490253820e-04, 4.139170997435199e-04, 8.674234377629432e-04, 2.438656533414110e-03, 8.908636366294681e-03, 2.412156785552608e-02, 3.768572359481752e-02, 6.938336219815827e-02, 2.157211947347640e-01, 1.219942024519901e+00, 1.428711622294220e+01, 4.330025719440835e+02, 4.866336454374880e+04, 3.597712457442765e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
