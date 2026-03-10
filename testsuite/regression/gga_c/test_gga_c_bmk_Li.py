
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_bmk_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bmk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.581951705370208e-02, -4.672195536731542e-02, -5.840183648538782e-03, -2.482709434258189e-02, 1.216086196705121e-03, 1.103585927895629e-02, 2.004194824321804e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_bmk_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bmk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.494094523884699e-01, -2.493913658738995e-01, -1.356064740815602e-01, -1.355552662484592e-01, -6.513056277931405e-02, -6.546820097719915e-02, -7.768696036830910e-02, 3.900836603457253e-01, 2.892064091837837e-03, 2.398445532357311e-01, 1.378441498384798e-02, 1.417094517727070e-02, 1.464514613049560e-04, 6.009590363682178e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_bmk_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bmk", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.660261844050493e-04, 0.000000000000000e+00, 2.654048999095813e-04, 4.425628370090781e-04, 0.000000000000000e+00, 4.415122861106896e-04, 2.836706603753536e-02, 0.000000000000000e+00, 2.847304543700088e-02, 2.367420386653935e+01, 0.000000000000000e+00, 9.801066556006890e+01, -3.146515694328802e+00, 0.000000000000000e+00, 1.158692817406522e+04, 1.185224680925298e+00, 0.000000000000000e+00, 1.257418216050928e+00, 1.944275628594938e+00, 0.000000000000000e+00, 3.058105699768316e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
