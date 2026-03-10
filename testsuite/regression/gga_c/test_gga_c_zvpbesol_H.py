
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_zvpbesol_H_2_zk():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbesol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.218966723947013e-02, -2.649026805025271e-02, -2.179792163387165e-02, -1.322156430798735e-02, -1.575746294245629e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_zvpbesol_H_2_vrho():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbesol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.681413052380909e-02, 1.157734340303455e-02, -2.610515417101947e-02, 5.465079372345293e+00, -1.313715841128129e-02, 1.904107178923350e+00, -1.472940928763375e-02, -8.587408712843926e-02, -2.004338848365760e-03, -6.542002833382655e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_zvpbesol_H_2_vsigma():
    # Prepare the input
    inp = test_data["H"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_zvpbesol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.136217915354013e-02, 2.272435830708026e-02, 1.136217915354013e-02, -2.579861540840639e-03, -5.159723081681279e-03, -2.579861540840639e-03, -3.218134745715917e-02, -6.436269491431834e-02, -3.218134745715917e-02, -1.252987020882925e-01, -2.505974041765849e-01, -1.252987020882925e-01, -1.279013024018456e-73, -2.558026048036911e-73, -1.279013024018456e-73]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
