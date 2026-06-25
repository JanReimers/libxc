
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_absp2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.892313522690192e+00, -4.728772833777057e+00, -3.143080628447966e+00, -1.032412435225326e+00, 1.683607192474406e+00, 5.012654278355909e+00, 8.813925805596458e+00, 1.270527289883961e+01, 1.592095230576269e+01, 1.665052497475097e+01, 9.646993216421594e+00, 2.506007216073527e-01, -2.202352282660867e-01, 2.500895299904596e-01, 5.852682239508586e-01, 7.030043991237265e-01, 6.947025014878743e-01, 6.453611510528861e-01, 6.027447758212243e-01, 5.742316662623145e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_absp2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.487164359671851e+01, -7.280527489402336e+01, -6.997529924143979e+01, -6.618171355722164e+01, -6.124995361294644e+01, -5.511213279823455e+01, -4.792684478055834e+01, -4.018158268601776e+01, -3.256989834395022e+01, -2.494555387569225e+01, -1.313391804583735e+01, -2.097563454385913e+00, -1.185357139978934e+00, -1.158393584316670e+00, -1.004594223027923e+00, -8.335740739042812e-01, -7.198173725391235e-01, -6.479331977719771e-01, -6.028550220794944e-01, -5.742330140663271e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_absp2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_absp2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331101e-04, 7.420521594677620e-04, 8.102765668477128e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909956e-03, 3.517511392914923e-03, 7.457495511130772e-03, 2.120538998491844e-02, 7.780531075428018e-02, 2.018300930260325e-01, 3.040073148394252e-01, 5.852295408902191e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864946e+03, 4.376504016110850e+05, 3.237673133752216e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
