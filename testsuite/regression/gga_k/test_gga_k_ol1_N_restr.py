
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.446789915242215e+01, 9.080308186006141e+01, 8.579189954940335e+01, 7.908955212737155e+01, 7.040456243852191e+01, 5.964742213800711e+01, 4.715174996229400e+01, 3.389350808321096e+01, 2.149869621652897e+01, 1.171883587922723e+01, 5.229948863877951e+00, 2.206830928723310e+00, 1.629625391169677e+00, 1.100376811033269e+00, 5.628395533575133e-01, 2.347960927723982e-01, 1.082004309913102e-01, 7.520881498590308e-02, 6.719866653886848e-02, 6.381566281828766e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.495078140888133e+02, 1.434289499640763e+02, 1.351188511821147e+02, 1.240081092842883e+02, 1.096178757668089e+02, 9.180757610242870e+01, 7.114354171463150e+01, 4.926909634045802e+01, 2.895634493768967e+01, 1.347121265179612e+01, 5.371806877055270e+00, 3.377445616724401e+00, 2.614603416317952e+00, 1.647208425913596e+00, 7.091259509176160e-01, 1.635037700428820e-01, -3.042374841203788e-02, -6.680878156835361e-02, -6.673605810156270e-02, -6.379751541137146e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.518056019635035e-05, 9.040227712156480e-05, 9.847517579095747e-05, 1.113561888236709e-04, 1.328622470111798e-04, 1.711850510067809e-04, 2.461690490253818e-04, 4.139170997435198e-04, 8.674234377629426e-04, 2.438656533414108e-03, 8.908636366294676e-03, 2.412156785552608e-02, 3.768572359481750e-02, 6.938336219815824e-02, 2.157211947347640e-01, 1.219942024519901e+00, 1.428711622294221e+01, 4.330025719440833e+02, 4.866336454374882e+04, 3.597712457442765e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
