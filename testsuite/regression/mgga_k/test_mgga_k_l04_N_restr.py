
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.175143180367733e+02, 1.051517488945155e+02, 9.388949907941907e+01, 8.328106936336924e+01, 7.239901528231901e+01, 6.049259801224431e+01, 4.743273250206096e+01, 3.392749199032002e+01, 2.147864782232158e+01, 1.183553258273702e+01, 5.474282270785398e+00, 2.253778788540961e+00, 1.630010218462345e+00, 1.096663883624192e+00, 5.621355251474254e-01, 2.378214994738580e-01, 5.094777805693172e-02, 5.240652094562019e-03, 2.246433298734567e-04, 2.746353658885472e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.365190378883224e+02, 1.292487761874893e+02, 1.236484538187775e+02, 1.162341212404803e+02, 1.047821337981161e+02, 8.884947722539452e+01, 6.925776534345265e+01, 4.791036938456292e+01, 2.762510442061364e+01, 1.186445797788569e+01, 5.187140851408560e+00, 3.300748789397040e+00, 2.593590906107177e+00, 1.624574486030018e+00, 6.638499060231048e-01, 2.672438293932394e-01, 8.377305724875364e-02, 8.733053922977817e-03, 3.744054317782918e-04, 4.577256097914062e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.839119931610830e-04, 1.563299743331439e-04, 1.468536877193355e-04, 1.506960041956067e-04, 1.678435289440028e-04, 2.060972501470997e-04, 2.882826527634295e-04, 4.838592066112530e-04, 1.062309500721716e-03, 3.240368232479460e-03, 8.095371632114831e-03, 1.644325750678024e-02, 3.850762250816219e-02, 7.503327383591592e-02, 2.638701907049664e-01, 6.552947936009704e-01, 6.868723307833581e-02, 2.591995231402696e-03, 2.588869021872439e-05, 3.748810687638352e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.754050281275741e-03, -1.113098458260733e-02, -1.101327684292423e-02, -9.760635944049892e-03, -8.131961838972022e-03, -6.643691323213064e-03, -5.489644899049352e-03, -4.668058826337636e-03, -3.933521311658148e-03, -1.485136277739394e-03, 6.694606351018290e-03, 7.583818527275831e-03, -3.343478055222015e-03, -3.171996386831263e-03, -1.522206687265097e-03, 1.019005664088369e-03, 1.767357628757385e-05, 3.025225057313298e-08, 3.263800114933561e-12, 7.334391130978682e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
