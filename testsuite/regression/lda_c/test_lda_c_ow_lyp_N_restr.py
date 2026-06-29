
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ow_lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ow_lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.631250539076539e-02, -4.625690157171701e-02, -4.617524505868777e-02, -4.605426128625496e-02, -4.587274716852126e-02, -4.559557710016014e-02, -4.516186194887923e-02, -4.446037936829837e-02, -4.327814669218105e-02, -4.121694099504269e-02, -3.788954935829791e-02, -3.489343579537646e-02, -3.347091182291628e-02, -3.105101990103371e-02, -2.645102812883842e-02, -1.936298194448777e-02, -1.090191027613044e-02, -4.108023338217023e-03, -9.108326858682789e-04, -1.023961420889946e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ow_lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ow_lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.721260610615219e-02, -4.717335457620073e-02, -4.711563611031035e-02, -4.702995321681872e-02, -4.690102948491547e-02, -4.670330267077982e-02, -4.639181041001692e-02, -4.588261146644058e-02, -4.500934686306029e-02, -4.344151015016923e-02, -4.078903483251641e-02, -3.827223009394332e-02, -3.703467422764439e-02, -3.486641451834729e-02, -3.052588697595563e-02, -2.327613351184136e-02, -1.373032494138255e-02, -5.362982888347004e-03, -1.208820589551049e-03, -1.364571241821357e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
