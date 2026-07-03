
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_rppscan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rppscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.656284922449113e-02, -2.651925472851802e-02, -2.645493421573910e-02, -2.635903041895382e-02, -2.621398597006086e-02, -2.599064212426140e-02, -2.564037337454426e-02, -2.509129123214596e-02, -2.434192239703567e-02, -2.498420798935302e-02, -3.138925144208357e-02, -5.593276643131139e-02, -4.748546328065138e-02, -2.993052463457728e-02, -2.402879692414393e-02, -1.824722465283281e-02, -9.815656101905566e-03, -3.466918419907016e-03, -5.764410752534628e-04, -3.002387826536438e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_rppscan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rppscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.641769129816269e-02, -3.660278580719442e-02, -3.687315882275324e-02, -3.727072215572318e-02, -3.786084107503603e-02, -3.874876838100954e-02, -4.011355020114310e-02, -4.230836291724104e-02, -4.650071361326424e-02, -6.073156399974500e-02, -6.100449543575379e-02, -8.206269072826396e-02, -3.207255378481387e-02, -4.049019174780814e-02, -4.906143044780008e-02, -5.008051991209522e-02, -2.463956293819854e-02, -7.412944749109354e-03, -1.265500639704005e-03, -9.370305175679315e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rppscan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rppscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.371317572068956e-07, 2.581495216752507e-07, 2.915775622925393e-07, 3.471117412127848e-07, 4.452968521691209e-07, 6.350233099725078e-07, 1.051463884188929e-06, 2.154400275371847e-06, 6.163769349963724e-06, 3.584106571231420e-05, 9.873399182472091e-05, 3.273217893828794e-03, 1.205192921807803e-02, 1.792618827422308e-02, 6.474475596746300e-02, 4.038527702248281e-01, 1.864313475013815e+00, 1.141995140959580e+01, 2.213287613176130e+02, 2.370041807788329e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rppscan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rppscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.047365538542637e-04, -3.115889795604971e-04, -3.216126688136240e-04, -3.363727897701070e-04, -3.583047327061489e-04, -3.913113225768577e-04, -4.420528962103484e-04, -5.244487525497279e-04, -6.930706360794290e-04, -1.409252800400387e-03, -2.628287174820200e-04, -1.630299783251348e-03, -2.070472963162497e-02, -2.314987777421468e-02, -2.812169724462566e-02, -3.082703469355913e-02, -1.068519226395689e-02, -1.516187217236463e-03, -2.571906848292484e-04, -5.908372876586011e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
