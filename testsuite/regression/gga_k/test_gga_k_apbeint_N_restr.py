
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_apbeint_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_apbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.399240382405688e+01, 9.033937401733887e+01, 8.534458668617366e+01, 7.866464449116724e+01, 7.000938864555083e+01, 5.928965995971181e+01, 4.683599274296567e+01, 3.361117141895432e+01, 2.120312462089034e+01, 1.131793395332592e+01, 4.945890251982824e+00, 2.193169789944298e+00, 1.622371027943252e+00, 1.092674163736877e+00, 5.510309817889896e-01, 2.028424799182692e-01, 4.694251226195639e-02, 5.183455948543981e-03, 2.245275170243569e-04, 2.746335464973051e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_apbeint_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_apbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.492273999725737e+02, 1.431567986645763e+02, 1.348594638989688e+02, 1.237690666687301e+02, 1.094127190752592e+02, 9.166230106612755e+01, 7.111201111472380e+01, 4.946863431124958e+01, 2.962294204079868e+01, 1.480718218808076e+01, 6.326144737045830e+00, 3.372910880422324e+00, 2.610467251734219e+00, 1.647615344784267e+00, 7.442962210256735e-01, 2.568456251096651e-01, 6.896710322694313e-02, 8.489443807350675e-03, 3.739039712821812e-04, 4.577177258418002e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_apbeint_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_apbeint", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.968606054284806e-05, 8.467955579736884e-05, 9.239049253863701e-05, 1.046652886302953e-04, 1.250611243465105e-04, 1.610330803631951e-04, 2.298057088846001e-04, 3.755012759649266e-04, 7.211603836723951e-04, 1.632177635831131e-03, 5.105846812978430e-03, 2.265842797122856e-02, 3.473055698408872e-02, 6.446263958657106e-02, 1.640370295415956e-01, 4.349428365139357e-01, 6.284347628846287e-01, 3.372172637104201e-01, 8.400998155867176e-02, 1.025809091743284e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
