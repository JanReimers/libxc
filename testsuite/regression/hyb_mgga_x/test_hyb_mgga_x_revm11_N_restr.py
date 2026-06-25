
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_revm11_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.695026296687275e+00, -2.619195046642158e+00, -2.514712468074107e+00, -2.374173538143951e+00, -2.192790215830727e+00, -1.975863349175619e+00, -1.753324566028663e+00, -1.590374150178278e+00, -1.515747754986057e+00, -1.309659853385619e+00, -8.429799691860578e-01, -3.945686752314202e-01, -2.748203869514739e-01, -2.045862690502140e-01, -1.439307468975696e-01, -5.615579664061697e-02, -9.708628798327868e-03, -6.199228561596544e-04, -6.029362000984919e-06, -8.185879740158624e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_revm11_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.564415851452849e+00, -4.427903591525844e+00, -4.228453755378490e+00, -3.936008876436762e+00, -3.507364514092279e+00, -2.888816332503268e+00, -2.052030317645389e+00, -1.141712441318351e+00, -7.105998589769268e-01, -9.490949608888126e-01, -6.614545844192352e-01, -5.206914369345225e-01, -2.742872186300875e-01, -1.693341442415136e-01, -1.308650751464446e-01, -7.273979326924260e-02, -8.868751063347398e-03, -1.106983470594913e-03, -1.199903958885349e-05, -1.637071728155107e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revm11_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.146510274593599e-06, 3.486627027211589e-06, 3.995875067970097e-06, 4.757793699715536e-06, 5.865479142402905e-06, 7.269404181715723e-06, 7.911179384301612e-06, 1.249214583704501e-06, -4.560341326571176e-05, -2.538629572887039e-04, -1.257041600828397e-03, -9.998016179048556e-03, -1.844505067588566e-03, -5.797671414415528e-03, -5.750135062314799e-02, -1.035015760672402e-01, -5.311987173455108e-01, -2.369279332089723e-01, -1.271223565336997e-02, -1.719554891556248e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revm11_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.533754856847972e-02, 1.421755909343416e-02, 1.244251899900050e-02, 9.566498254608409e-03, 4.836980082536363e-03, -2.856274623645022e-03, -1.434113260385469e-02, -2.664170970295817e-02, -2.588949483866617e-02, -6.374992110153123e-03, -2.162714984530852e-03, 5.918186448221928e-03, -5.115756617016309e-02, -7.397477944046750e-02, -2.513738111393977e-02, -5.704659990548682e-03, -1.681879259181574e-03, -2.092325504819587e-05, -1.098905116438476e-08, -2.083823484257853e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
