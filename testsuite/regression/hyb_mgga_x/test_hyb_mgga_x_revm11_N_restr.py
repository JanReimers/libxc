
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.695026296687274e+00, -2.619195046642164e+00, -2.514712468074103e+00, -2.374173538143951e+00, -2.192790215830727e+00, -1.975863349175622e+00, -1.753324566028665e+00, -1.590374150178277e+00, -1.515747754986057e+00, -1.309659853385618e+00, -8.429799691860578e-01, -3.945686752314203e-01, -2.748203869514741e-01, -2.045862690502141e-01, -1.439307468975696e-01, -5.615579664061680e-02, -9.708628798327897e-03, -6.199228561596546e-04, -6.029362000984930e-06, -8.185879740158650e-09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.564415851452845e+00, -4.427903591525852e+00, -4.228453755378477e+00, -3.936008876436761e+00, -3.507364514092279e+00, -2.888816332503264e+00, -2.052030317645389e+00, -1.141712441318342e+00, -7.105998589769289e-01, -9.490949608888135e-01, -6.614545844192297e-01, -5.206914369345207e-01, -2.742872186300870e-01, -1.693341442415135e-01, -1.308650751464451e-01, -7.273979326924246e-02, -8.868751063347358e-03, -1.106983470594912e-03, -1.199903958885347e-05, -1.637071728155122e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.146510274593601e-06, 3.486627027211579e-06, 3.995875067970102e-06, 4.757793699715539e-06, 5.865479142402905e-06, 7.269404181715726e-06, 7.911179384301617e-06, 1.249214583704501e-06, -4.560341326571175e-05, -2.538629572887041e-04, -1.257041600828395e-03, -9.998016179048564e-03, -1.844505067588569e-03, -5.797671414415537e-03, -5.750135062314800e-02, -1.035015760672403e-01, -5.311987173455114e-01, -2.369279332089681e-01, -1.271223565336200e-02, -1.719554891550756e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.533754856847961e-02, 1.421755909343412e-02, 1.244251899900040e-02, 9.566498254608254e-03, 4.836980082536405e-03, -2.856274623644993e-03, -1.434113260385462e-02, -2.664170970295831e-02, -2.588949483866626e-02, -6.374992110153145e-03, -2.162714984530896e-03, 5.918186448221899e-03, -5.115756617016311e-02, -7.397477944046790e-02, -2.513738111393990e-02, -5.704659990548657e-03, -1.681879259181680e-03, -2.092325504820160e-05, -1.098905116438479e-08, -2.083823483395956e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
