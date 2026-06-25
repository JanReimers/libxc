
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_pmgb06_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pmgb06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.651479030519084e-03, -1.679754699306149e-03, -1.721155525957563e-03, -1.782237150203202e-03, -1.873333714867533e-03, -2.011282928993263e-03, -2.224702797855214e-03, -2.564791685034705e-03, -3.128018868761771e-03, -4.094628018314693e-03, -5.621463174680674e-03, -6.761107773463812e-03, -7.389347595224261e-03, -8.653506713359200e-03, -1.117502380942506e-02, -1.567860351155739e-02, -1.684010212474386e-02, -8.220853436711306e-03, -2.295584637574307e-03, -3.268687232639712e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_pmgb06_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_pmgb06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.193191434034770e-03, -1.193203401433150e-03, -1.214274046625336e-03, -1.214300071457706e-03, -1.245162616200566e-03, -1.245220461421382e-03, -1.290774501367815e-03, -1.290907186665970e-03, -1.358877479464882e-03, -1.359195970401466e-03, -1.462148080175248e-03, -1.462964341159404e-03, -1.622110116678931e-03, -1.624409742715560e-03, -1.876875365223227e-03, -1.884300899527159e-03, -2.295194540895229e-03, -2.324294855945887e-03, -2.983151043568826e-03, -3.129696520863711e-03, -3.904822916766203e-03, -4.775710774553255e-03, -4.371679824305561e-03, -7.670604967171261e-03, -4.760019501031717e-03, -8.803901229321500e-03, -5.676229551557581e-03, -9.965262246894625e-03, -7.604614458363228e-03, -1.280193405166197e-02, -1.164473579185114e-02, -1.962828540797572e-02, -1.570363158265569e-02, -3.786578321471757e-02, -8.976613041485462e-03, -2.743253667611462e-02, -2.803589382150095e-03, -8.327343284526334e-03, -4.244147289645960e-04, -1.033091566258301e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
