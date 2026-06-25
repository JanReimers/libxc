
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.656284922449114e-02, -2.651925472851802e-02, -2.645493421573910e-02, -2.635903041895383e-02, -2.621398597006086e-02, -2.599064212426141e-02, -2.564037337454427e-02, -2.509129123214597e-02, -2.434192239703565e-02, -2.498420798935301e-02, -3.138925144208356e-02, -5.593276643131137e-02, -4.748546328065138e-02, -2.993052463457728e-02, -2.402879692414393e-02, -1.824722465283281e-02, -9.815656101905558e-03, -3.466918419907010e-03, -5.764410752534614e-04, -3.002387826536434e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.641769129816269e-02, -3.660278580719444e-02, -3.687315882275324e-02, -3.727072215572318e-02, -3.786084107503602e-02, -3.874876838100955e-02, -4.011355020114313e-02, -4.230836291724104e-02, -4.650071361326422e-02, -6.073156399974492e-02, -6.100449543575356e-02, -8.206269072826393e-02, -3.207255378481388e-02, -4.049019174780814e-02, -4.906143044780007e-02, -5.008051991209523e-02, -2.463956293819857e-02, -7.412944749109350e-03, -1.265500639704003e-03, -9.370305175679230e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.371317572068957e-07, 2.581495216752508e-07, 2.915775622925391e-07, 3.471117412127845e-07, 4.452968521691207e-07, 6.350233099725077e-07, 1.051463884188929e-06, 2.154400275371845e-06, 6.163769349963720e-06, 3.584106571231411e-05, 9.873399182472985e-05, 3.273217893828792e-03, 1.205192921807803e-02, 1.792618827422308e-02, 6.474475596746289e-02, 4.038527702248277e-01, 1.864313475013823e+00, 1.141995140959581e+01, 2.213287613176134e+02, 2.370041807788280e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.047365538542636e-04, -3.115889795604970e-04, -3.216126688136238e-04, -3.363727897701064e-04, -3.583047327061486e-04, -3.913113225768575e-04, -4.420528962103482e-04, -5.244487525497272e-04, -6.930706360794288e-04, -1.409252800400384e-03, -2.628287174820465e-04, -1.630299783251347e-03, -2.070472963162497e-02, -2.314987777421468e-02, -2.812169724462562e-02, -3.082703469355915e-02, -1.068519226395695e-02, -1.516187217236464e-03, -2.571906848292491e-04, -5.908372876585862e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
