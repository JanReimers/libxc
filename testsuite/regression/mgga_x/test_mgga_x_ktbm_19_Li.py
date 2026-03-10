
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_19_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_19", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.172951652945789e+00, -1.540060742715041e+00, -2.643273390926693e-01, -1.930704421274442e-01, -6.483103047191895e-02, -9.132936477933840e-03, -1.717030000035328e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_19_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_19", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.584185777943474e+00, -2.586668592477133e+00, -1.752854697720437e+00, -1.753985853738256e+00, -3.657795756454822e-01, -3.685708339898772e-01, -2.396312436101248e-01, -1.119758296640966e-02, -9.244346633416942e-02, -3.550286254625640e-04, -1.235148040281439e-02, -1.168959718722205e-02, -2.489322478881961e-04, -1.685838719896111e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_19_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_19", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.975432603165940e-04, 0.000000000000000e+00, -8.945004402130756e-04, -3.514363834963353e-03, 0.000000000000000e+00, -3.505228346696685e-03, -5.545130931658308e-02, 0.000000000000000e+00, -5.887888610016952e-02, -1.368313997425235e+01, 0.000000000000000e+00, -8.053740161462818e+00, -9.427045105843744e+01, 0.000000000000000e+00, -2.008284085272071e+04, 3.347719348068754e-01, 0.000000000000000e+00, -7.202951398336305e+00, 7.071223800471647e-01, 0.000000000000000e+00, -9.091732673669410e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_19_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_19", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.013941541234218e-02, 3.009575739218441e-02, 5.373409349611414e-02, 5.368332200473376e-02, 2.343318961860406e-02, 2.541068310507654e-02, 2.914105686645712e-01, 1.034711624637831e-04, 4.109679919707331e-01, 8.182584737134710e-06, -1.017430303262837e-07, 1.053151248398831e-04, -6.798391032722196e-16, 3.966117394729865e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
