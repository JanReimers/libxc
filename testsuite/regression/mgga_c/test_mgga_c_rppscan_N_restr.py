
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.656284922449113e-02, -2.651925472851802e-02, -2.645493421573910e-02, -2.635903041895382e-02, -2.621398597006086e-02, -2.599064212426140e-02, -2.564037337454426e-02, -2.509129123214596e-02, -2.434192239703567e-02, -2.498420798935302e-02, -3.138925144208356e-02, -5.593276643131139e-02, -4.748546328065138e-02, -2.993052463457728e-02, -2.402879692414393e-02, -1.824722465283281e-02, -9.815656101905565e-03, -3.466918419907013e-03, -5.764410752534620e-04, -3.002387826536429e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.641769129816268e-02, -3.660278580719441e-02, -3.687315882275323e-02, -3.727072215572317e-02, -3.786084107503603e-02, -3.874876838100954e-02, -4.011355020114310e-02, -4.230836291724103e-02, -4.650071361326423e-02, -6.073156399974497e-02, -6.100449543575363e-02, -8.206269072826397e-02, -3.207255378481389e-02, -4.049019174780814e-02, -4.906143044780010e-02, -5.008051991209518e-02, -2.463956293819854e-02, -7.412944749109349e-03, -1.265500639704003e-03, -9.370305175679286e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.371317572068957e-07, 2.581495216752507e-07, 2.915775622925392e-07, 3.471117412127848e-07, 4.452968521691207e-07, 6.350233099725077e-07, 1.051463884188929e-06, 2.154400275371846e-06, 6.163769349963722e-06, 3.584106571231418e-05, 9.873399182472091e-05, 3.273217893828793e-03, 1.205192921807803e-02, 1.792618827422307e-02, 6.474475596746299e-02, 4.038527702248276e-01, 1.864313475013814e+00, 1.141995140959579e+01, 2.213287613176126e+02, 2.370041807788318e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.047365538542638e-04, -3.115889795604971e-04, -3.216126688136239e-04, -3.363727897701070e-04, -3.583047327061488e-04, -3.913113225768576e-04, -4.420528962103484e-04, -5.244487525497276e-04, -6.930706360794288e-04, -1.409252800400386e-03, -2.628287174820199e-04, -1.630299783251347e-03, -2.070472963162497e-02, -2.314987777421468e-02, -2.812169724462565e-02, -3.082703469355909e-02, -1.068519226395688e-02, -1.516187217236460e-03, -2.571906848292476e-04, -5.908372876585979e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
