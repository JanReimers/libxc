
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_pkzb_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pkzb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.913384938201482e-02, -4.615581024209595e-02, -4.045086783048829e-03, -1.465112300347043e-03, 1.413368993577470e-07, -6.850792370263267e-09, -1.701774364005670e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_pkzb_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pkzb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.926109042472855e-02, -9.908509605559127e-02, -8.698188375487254e-02, -8.675837875536122e-02, -1.869853051553146e-02, -1.858134012798629e-02, -3.051036577768449e-02, 1.976582543432291e+00, -2.696112860794517e-03, 5.486467134187244e-01, -4.927571824655127e-08, -4.264951133195373e-08, -1.135735467629074e-15, -1.213434758192171e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pkzb_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pkzb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.016445292089257e-06, 1.405973226208258e-04, -1.293757161947521e-06, -7.126946124263516e-05, 4.558836461192621e-04, -6.931508342239026e-05, 8.004858719492851e-04, 9.469816248209579e-03, 8.025888988301002e-04, 3.681543768412858e+01, 1.002517605820849e+01, -5.432703376612774e+04, 1.573441522030820e+01, 3.455808780051294e+01, -4.894515760850918e+07, 1.677171165268377e-04, 3.360066927846917e-04, 1.677300533702722e-04, 1.606783861969938e-06, 3.213567724186137e-06, 1.777508794949707e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_pkzb_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_pkzb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.854716364857258e-04, -4.251973857366212e-04, 1.335672907102341e-03, 1.292350043074890e-03, 6.066064637071592e-04, 5.782121033228571e-04, -1.331300621058717e+00, 6.620990348750323e-01, -3.763052831942709e-02, 1.994199372461646e-02, 1.617453925830835e-13, -9.859127339241758e-10, 7.875913869690310e-32, -5.649118271893421e-17]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
