
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_tw3_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.447520793189717e+01, 9.081519339538089e+01, 8.581018317803530e+01, 7.911520366313206e+01, 7.043771804351192e+01, 5.968502464621816e+01, 4.718265903395576e+01, 3.388769567243698e+01, 2.138739217720621e+01, 1.140944561316313e+01, 4.983504747893145e+00, 2.208310777165273e+00, 1.629019968677087e+00, 1.101009641815725e+00, 5.557284625376795e-01, 2.043205678648752e-01, 4.760439648463310e-02, 5.291509564790688e-03, 2.294679829316333e-04, 2.806923292268578e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_tw3_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.491558357241142e+02, 1.430997016734029e+02, 1.348230618072065e+02, 1.237620814318124e+02, 1.094469750434026e+02, 9.175259054992964e+01, 7.127282812994453e+01, 4.970096342048677e+01, 2.988049902319716e+01, 1.497937798071504e+01, 6.395459980578588e+00, 3.377426625181255e+00, 2.608100107520679e+00, 1.652202590703614e+00, 7.522680108593117e-01, 2.581921991229051e-01, 6.926831451377136e-02, 8.650321890974158e-03, 3.820964841869272e-04, 4.678150414695848e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_tw3_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tw3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.908792345925517e-05, 9.439615369357075e-05, 1.025588252277487e-04, 1.154748190508042e-04, 1.367529494118999e-04, 1.738335141229122e-04, 2.435967480060423e-04, 3.886034143767069e-04, 7.274130168280688e-04, 1.624259739164340e-03, 5.088203016296980e-03, 2.432100463947628e-02, 3.972690883281147e-02, 6.791975961020620e-02, 1.639026110679616e-01, 4.409236204367253e-01, 6.827969455723164e-01, 3.805075973133545e-01, 9.533546496454745e-02, 1.164423327461487e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
