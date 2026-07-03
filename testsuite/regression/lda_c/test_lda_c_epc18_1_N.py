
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.921528129275160e-03, -3.106843012663253e-03, -3.393951162164738e-03, -3.853473712679663e-03, -4.624185553735572e-03, -6.006942040710229e-03, -8.741101214775207e-03, -1.496263869352647e-02, -3.224344456480542e-02, -9.131730040637547e-02, -1.613214500662493e-01, -6.438502153383081e-02, -4.076834982760571e-02, -2.146334174799281e-02, -6.252144892015095e-03, -9.232297798216206e-04, -5.659611906552628e-05, -1.006921352489677e-06, -3.106259935235018e-09, -9.139026493629666e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.299381585727734e-05, 1.294661178445622e-05, 1.467236743537929e-05, 1.456527303113180e-05, 1.748151376747839e-05, 1.722852843129112e-05, 2.250278602847168e-05, 2.186941255180640e-05, 3.236016700566315e-05, 3.063618516970998e-05, 5.443922665757106e-05, 4.914684160981300e-05, 1.136645631634667e-04, 9.434607254082961e-05, 3.125297200939278e-04, 2.220358843604726e-04, 1.069972910421657e-03, 4.618380471178227e-04, -3.693988513983379e-03, -1.081557531201098e-02, -1.580572704094519e-01, -2.722044859215329e-01, -8.192696598225913e-02, -2.699676564724385e-01, -5.246042163849592e-02, -1.880124124645472e-01, -2.812980322459399e-02, -9.582917019683510e-02, -7.969360345282828e-03, -2.989554134328973e-02, -1.116556980199782e-03, -5.370368111892506e-03, -6.414091135661541e-05, -4.815665804448581e-04, -1.071084188835829e-06, -1.680964769801910e-05, -3.169572774695067e-09, -1.555060434728490e-07, -9.178301853182991e-13, -2.135709139783868e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
