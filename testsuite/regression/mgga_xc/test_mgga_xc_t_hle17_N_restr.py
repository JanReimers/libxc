
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_t_hle17_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_t_hle17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.421500201648711e+00, -6.292177742964730e+00, -6.110898966890488e+00, -5.859650654031524e+00, -5.517043230008587e+00, -5.060640817114515e+00, -4.472769256513527e+00, -3.752062531785084e+00, -2.933968394483893e+00, -2.116264272506936e+00, -1.390927559751682e+00, -9.197430801862321e-01, -8.089196098121078e-01, -6.846528497818170e-01, -4.819445927087079e-01, -2.999790784665805e-01, -1.621512360788156e-01, -5.653048171078316e-02, -1.183874828427376e-02, -1.309718304471393e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_t_hle17_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_t_hle17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.910548366998363e+00, -7.760544372307787e+00, -7.550108485771904e+00, -7.258023450043972e+00, -6.858582534378642e+00, -6.323189131459468e+00, -5.623652429829276e+00, -4.734988590521509e+00, -3.634729272844439e+00, -2.372134885827968e+00, -1.399898805771645e+00, -1.209747527578625e+00, -1.065145985757271e+00, -8.636240936366950e-01, -5.893322991303412e-01, -2.857793678813652e-01, -1.788552507454005e-01, -7.358706211099823e-02, -1.576729339973980e-02, -1.746265882476543e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_t_hle17_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_t_hle17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.864695219841123e-05, -1.919551067008441e-05, -1.999997712121716e-05, -2.118738984535634e-05, -2.295426482744599e-05, -2.561610061071655e-05, -2.977384579142145e-05, -3.746623356008943e-05, -6.291205245505981e-05, -2.273872493537733e-04, -1.394619111512688e-03, -1.203248406091493e-04, -1.148952637702059e-02, -4.393012715854210e-02, -8.275120957546851e-02, -6.470261864205143e-01, -2.549240162058857e+00, -4.033144502686889e+00, -4.821153799527350e+00, -5.326098243901263e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_t_hle17_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_t_hle17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.692714130070760e-02, 2.608722535934228e-02, 2.491053422572798e-02, 2.328102862203565e-02, 2.106297033779476e-02, 1.812376589446614e-02, 1.440245866724766e-02, 1.008273203540017e-02, 5.908325127012158e-03, 3.180305836524005e-03, 2.298973881835353e-03, -2.810701001503582e-04, 1.203708452905116e-02, 4.596855334587693e-02, 2.514377267491413e-02, 5.851075749688438e-03, 3.044469515502446e-04, 3.533604607248795e-06, 3.622352677274398e-09, 1.053437884271615e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
