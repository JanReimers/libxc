
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_l04_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_l04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.175143180367733e+02, 1.051517488945155e+02, 9.388949907941904e+01, 8.328106936336921e+01, 7.239901528231901e+01, 6.049259801224431e+01, 4.743273250206096e+01, 3.392749199032002e+01, 2.147864782232157e+01, 1.183553258273702e+01, 5.474282270785397e+00, 2.253778788540960e+00, 1.630010218462345e+00, 1.096663883624192e+00, 5.621355251474253e-01, 2.378214994738578e-01, 5.094777805693171e-02, 5.240652094562018e-03, 2.246433298734565e-04, 2.746353658885471e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_l04_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_l04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.365190378883223e+02, 1.292487761874893e+02, 1.236484538187774e+02, 1.162341212404802e+02, 1.047821337981161e+02, 8.884947722539449e+01, 6.925776534345263e+01, 4.791036938456291e+01, 2.762510442061363e+01, 1.186445797788569e+01, 5.187140851408559e+00, 3.300748789397039e+00, 2.593590906107177e+00, 1.624574486030017e+00, 6.638499060231046e-01, 2.672438293932395e-01, 8.377305724875364e-02, 8.733053922977815e-03, 3.744054317782916e-04, 4.577256097914061e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_l04_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_l04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.839119931610829e-04, 1.563299743331438e-04, 1.468536877193355e-04, 1.506960041956066e-04, 1.678435289440029e-04, 2.060972501470998e-04, 2.882826527634290e-04, 4.838592066112530e-04, 1.062309500721716e-03, 3.240368232479460e-03, 8.095371632114835e-03, 1.644325750678023e-02, 3.850762250816218e-02, 7.503327383591593e-02, 2.638701907049665e-01, 6.552947936009699e-01, 6.868723307833513e-02, 2.591995231395923e-03, 2.588869023004618e-05, 3.748812664242573e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_l04_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_l04", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.754050281275736e-03, -1.113098458260733e-02, -1.101327684292423e-02, -9.760635944049885e-03, -8.131961838972022e-03, -6.643691323213066e-03, -5.489644899049346e-03, -4.668058826337636e-03, -3.933521311658148e-03, -1.485136277739397e-03, 6.694606351018289e-03, 7.583818527275828e-03, -3.343478055222014e-03, -3.171996386831264e-03, -1.522206687265101e-03, 1.019005664088367e-03, 1.767357628757415e-05, 3.025225057312470e-08, 3.263800117598655e-12, 7.334368667174162e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
