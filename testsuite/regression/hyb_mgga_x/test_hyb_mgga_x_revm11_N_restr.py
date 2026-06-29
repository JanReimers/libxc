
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.695026296687275e+00, -2.619195046642165e+00, -2.514712468074104e+00, -2.374173538143951e+00, -2.192790215830727e+00, -1.975863349175622e+00, -1.753324566028665e+00, -1.590374150178277e+00, -1.515747754986057e+00, -1.309659853385618e+00, -8.429799691860579e-01, -3.945686752314203e-01, -2.748203869514741e-01, -2.045862690502140e-01, -1.439307468975696e-01, -5.615579664061680e-02, -9.708628798327915e-03, -6.199228561596544e-04, -6.029362000984929e-06, -8.185879740158650e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.564415851452849e+00, -4.427903591525847e+00, -4.228453755378485e+00, -3.936008876436762e+00, -3.507364514092281e+00, -2.888816332503274e+00, -2.052030317645394e+00, -1.141712441318342e+00, -7.105998589769273e-01, -9.490949608888108e-01, -6.614545844192308e-01, -5.206914369345236e-01, -2.742872186300875e-01, -1.693341442415131e-01, -1.308650751464451e-01, -7.273979326924229e-02, -8.868751063347426e-03, -1.106983470594917e-03, -1.199903958885349e-05, -1.637071728155126e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.146510274593599e-06, 3.486627027211580e-06, 3.995875067970101e-06, 4.757793699715540e-06, 5.865479142402906e-06, 7.269404181715726e-06, 7.911179384301614e-06, 1.249214583704505e-06, -4.560341326571176e-05, -2.538629572887042e-04, -1.257041600828395e-03, -9.998016179048564e-03, -1.844505067588569e-03, -5.797671414415533e-03, -5.750135062314799e-02, -1.035015760672401e-01, -5.311987173455122e-01, -2.369279332089681e-01, -1.271223565336200e-02, -1.719554891550756e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.533754856847953e-02, 1.421755909343420e-02, 1.244251899900038e-02, 9.566498254608230e-03, 4.836980082536343e-03, -2.856274623645051e-03, -1.434113260385462e-02, -2.664170970295818e-02, -2.588949483866627e-02, -6.374992110153123e-03, -2.162714984530838e-03, 5.918186448221989e-03, -5.115756617016311e-02, -7.397477944046808e-02, -2.513738111393984e-02, -5.704659990548605e-03, -1.681879259181628e-03, -2.092325504820005e-05, -1.098905116436328e-08, -2.083823483798770e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
