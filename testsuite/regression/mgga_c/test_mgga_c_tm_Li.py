
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_tm_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.447834352001867e-02, -2.764059596275451e-02, -2.654662973748050e-03, -2.453417410541878e-03, -5.294125592794126e-09, -7.607968796660873e-09, -1.790373540551646e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_tm_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.001434984380982e-01, -1.000420545290081e-01, -8.246217509816486e-02, -8.237782702234833e-02, -1.427130361684855e-02, -1.429109085619984e-02, -2.912144133457649e-02, -1.495000708005112e-01, -2.696300044164074e-03, -4.611018807695652e-03, -4.924111261320133e-08, -4.948962448628775e-08, -1.136041740921399e-15, -1.343792964315654e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tm_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.000100785776410e-04, 2.818302390492451e-04, 1.001175390821415e-04, 2.111413059572538e-04, 6.645175064483746e-04, 2.114723363155931e-04, 2.705006550319330e-03, 7.265973410204569e-03, 2.712497012171257e-03, 3.294963787361970e+01, 7.322737669062354e+01, 7.815248073389289e+01, 1.573356208637042e+01, 3.146497316284085e+01, 6.328498426184224e+03, 1.678222871974009e-04, 3.357815732906402e-04, 1.678311487013621e-04, 1.607085265808794e-06, 3.214170531789104e-06, 1.607085265816886e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_tm_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_tm", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.089846531422425e-02, -1.089846531422425e-02, -7.241125689473858e-03, -7.241125689473858e-03, -2.623033533272303e-04, -2.623033533272302e-04, -1.138569462618429e+00, -1.138569462618177e+00, -3.762626910431506e-02, -3.762626907391654e-02, -4.525376252085728e-14, -4.525376252085728e-14, -9.070600575986326e-32, -9.070600575986330e-32]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
