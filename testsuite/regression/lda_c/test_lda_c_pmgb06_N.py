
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.651479030519088e-03, -1.679754699306154e-03, -1.721155525957565e-03, -1.782237150203201e-03, -1.873333714867535e-03, -2.011282928993262e-03, -2.224702797855211e-03, -2.564791685034710e-03, -3.128018868761774e-03, -4.094628018314690e-03, -5.621463174680673e-03, -6.761107773463817e-03, -7.389347595224266e-03, -8.653506713359209e-03, -1.117502380942506e-02, -1.567860351155739e-02, -1.684010212474388e-02, -8.220853436711317e-03, -2.295584637574312e-03, -3.268687232639717e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.193191434034774e-03, -1.193203401433154e-03, -1.214274046625342e-03, -1.214300071457711e-03, -1.245162616200568e-03, -1.245220461421385e-03, -1.290774501367814e-03, -1.290907186665969e-03, -1.358877479464886e-03, -1.359195970401470e-03, -1.462148080175246e-03, -1.462964341159403e-03, -1.622110116678929e-03, -1.624409742715557e-03, -1.876875365223232e-03, -1.884300899527165e-03, -2.295194540895231e-03, -2.324294855945890e-03, -2.983151043568823e-03, -3.129696520863708e-03, -3.904822916766202e-03, -4.775710774553255e-03, -4.371679824305567e-03, -7.670604967171267e-03, -4.760019501031719e-03, -8.803901229321506e-03, -5.676229551557584e-03, -9.965262246894648e-03, -7.604614458363227e-03, -1.280193405166199e-02, -1.164473579185113e-02, -1.962828540797575e-02, -1.570363158265569e-02, -3.786578321471763e-02, -8.976613041485483e-03, -2.743253667611468e-02, -2.803589382150105e-03, -8.327343284526348e-03, -4.244147289645974e-04, -1.033091566258303e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
