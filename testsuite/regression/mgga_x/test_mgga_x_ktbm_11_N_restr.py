
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_11_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.947672465692258e+00, -4.849843874484757e+00, -4.712717714935343e+00, -4.522655486913486e+00, -4.263394353844651e+00, -3.917582869701665e+00, -3.470288786617390e+00, -2.914399670934245e+00, -2.256200303145060e+00, -1.537066581553275e+00, -9.232774536052861e-01, -6.143500144023242e-01, -5.733292388526798e-01, -4.924551155639587e-01, -3.401517479175407e-01, -1.872600528545859e-01, -8.082552634301113e-02, -2.576069021817009e-02, -5.337263326275148e-03, -5.907218271609407e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_11_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.169117605918824e+00, -6.033546193439616e+00, -5.843528334846081e+00, -5.580257369621778e+00, -5.221600042001648e+00, -4.745079651562494e+00, -4.135805977552915e+00, -3.403964395124027e+00, -2.610610122356217e+00, -1.832699514164849e+00, -1.140607987975627e+00, -7.844363224221214e-01, -8.169810858705377e-01, -6.358678464460039e-01, -4.115837366659685e-01, -2.297517874363532e-01, -1.022192737908068e-01, -3.284491159626569e-02, -6.797648999447624e-03, -7.511873772751096e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_11_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.500294197460390e-06, -1.027861603468068e-05, -1.150626124998030e-05, -1.352044793972159e-05, -1.701326982281257e-05, -2.355083791362083e-05, -3.708458072111696e-05, -6.858684595782592e-05, -1.479165224549349e-04, -3.254419967106178e-04, -6.923095989698195e-04, -3.826885434342972e-03, -2.140268708983313e-02, -5.282230168194765e-02, -1.510902589506115e-01, -3.944276822526221e-01, -1.175752938936735e+00, -9.271648599966888e+00, -2.317083687541678e+02, -2.054718628405892e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_11_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.117026380893852e-02, 1.140237004831984e-02, 1.174305754357274e-02, 1.224688756279162e-02, 1.299856670537310e-02, 1.412788276055603e-02, 1.581029826881362e-02, 1.810936294390531e-02, 1.983234266256215e-02, 1.550234727359565e-02, 5.328731433420050e-03, 1.132043898557460e-03, 4.386829407679335e-02, 7.097778166794917e-02, 7.346136811761637e-02, 3.667031347833601e-02, 9.092140869395676e-03, 2.277271589768025e-03, 5.117724562128134e-04, 6.236129261708178e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
