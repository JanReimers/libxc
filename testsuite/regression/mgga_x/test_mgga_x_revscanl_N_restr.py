
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_revscanl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.885392040280301e+00, -4.786555800967261e+00, -4.648029163573115e+00, -4.456065948124009e+00, -4.194347352913539e+00, -3.845725350614875e+00, -3.396163970671926e+00, -2.836423262668978e+00, -2.195138208359506e+00, -1.515585732664181e+00, -8.312737994676143e-01, -5.727328045478163e-01, -6.283268012392932e-01, -5.064895001834688e-01, -3.380779271219148e-01, -1.732747945799904e-01, -6.319737968542327e-02, -1.650867390399269e-02, -2.184583004751332e-03, -9.998721476809448e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_revscanl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.524108037862821e+00, -6.392803161218890e+00, -6.208808976552256e+00, -5.953922179088688e+00, -5.606588309105506e+00, -5.144282513406264e+00, -4.515536463670397e+00, -3.586319160189302e+00, -2.671113268687410e+00, -1.596098312560877e+00, -1.056417403863453e+00, -7.761841242241865e-01, -7.466645761060359e-01, -5.924546917518488e-01, -3.540775649039998e-01, -1.924770888432672e-01, -8.801670033398326e-02, -2.689485251980541e-02, -3.936147553274406e-03, -1.928539022697813e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscanl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.100018212929192e-07, 1.226249320421354e-07, 1.431478365245741e-07, 1.782899529086754e-07, 2.429997539990401e-07, 3.747650055335717e-07, -1.313825277235533e-08, -9.787392850650425e-06, -4.125533936745028e-05, -3.279518228561251e-04, -9.488367915323206e-04, -6.738020980530713e-03, -1.502376929814262e-02, -2.942523825436796e-02, -1.644752271870510e-01, -6.227025375093953e-01, -8.510420600868263e-01, 1.088495839836767e+01, 2.799974325468822e+02, 1.264280347681661e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_revscanl_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_revscanl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 6.239747974619320e-05, 5.939233131057294e-04, 1.135542889342174e-03, 3.034069069537554e-03, 2.270476260566799e-03, 2.920295883348217e-03, 8.713131866245987e-03, 9.383497566706865e-03, 1.693929100190162e-02, 1.173552507521859e-02, 2.275517735902745e-03, 7.394427243381748e-06, -7.149390617090939e-07, -3.698518134320064e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
