
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_epc18_1_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc18_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.921528129275160e-03, -3.106843012663249e-03, -3.393951162164735e-03, -3.853473712679659e-03, -4.624185553735572e-03, -6.006942040710225e-03, -8.741101214775211e-03, -1.496263869352647e-02, -3.224344456480541e-02, -9.131730040637551e-02, -1.613214500662493e-01, -6.438502153383080e-02, -4.076834982760570e-02, -2.146334174799281e-02, -6.252144892015096e-03, -9.232297798216205e-04, -5.659611906552629e-05, -1.006921352489677e-06, -3.106259935235018e-09, -9.139026493629664e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_epc18_1_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc18_1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.299381585727864e-05, 1.294661178445882e-05, 1.467236743537843e-05, 1.456527303112833e-05, 1.748151376748186e-05, 1.722852843128982e-05, 2.250278602846777e-05, 2.186941255180900e-05, 3.236016700566575e-05, 3.063618516971258e-05, 5.443922665756759e-05, 4.914684160981040e-05, 1.136645631634667e-04, 9.434607254083134e-05, 3.125297200939296e-04, 2.220358843604778e-04, 1.069972910421622e-03, 4.618380471177880e-04, -3.693988513983310e-03, -1.081557531201092e-02, -1.580572704094519e-01, -2.722044859215328e-01, -8.192696598225914e-02, -2.699676564724385e-01, -5.246042163849592e-02, -1.880124124645472e-01, -2.812980322459399e-02, -9.582917019683511e-02, -7.969360345282830e-03, -2.989554134328973e-02, -1.116556980199782e-03, -5.370368111892508e-03, -6.414091135661540e-05, -4.815665804448581e-04, -1.071084188835829e-06, -1.680964769801909e-05, -3.169572774695068e-09, -1.555060434728490e-07, -9.178301853182991e-13, -2.135709139783868e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
