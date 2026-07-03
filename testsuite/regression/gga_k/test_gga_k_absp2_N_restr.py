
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.892313522690191e+00, -4.728772833777062e+00, -3.143080628447969e+00, -1.032412435225317e+00, 1.683607192474395e+00, 5.012654278355902e+00, 8.813925805596448e+00, 1.270527289883961e+01, 1.592095230576269e+01, 1.665052497475097e+01, 9.646993216421588e+00, 2.506007216073530e-01, -2.202352282660868e-01, 2.500895299904595e-01, 5.852682239508586e-01, 7.030043991237263e-01, 6.947025014878737e-01, 6.453611510528858e-01, 6.027447758212242e-01, 5.742316662623144e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.487164359671851e+01, -7.280527489402334e+01, -6.997529924143980e+01, -6.618171355722161e+01, -6.124995361294648e+01, -5.511213279823457e+01, -4.792684478055832e+01, -4.018158268601778e+01, -3.256989834395022e+01, -2.494555387569224e+01, -1.313391804583738e+01, -2.097563454385914e+00, -1.185357139978935e+00, -1.158393584316671e+00, -1.004594223027924e+00, -8.335740739042814e-01, -7.198173725391245e-01, -6.479331977719778e-01, -6.028550220794971e-01, -5.742330140663277e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331100e-04, 7.420521594677617e-04, 8.102765668477124e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909954e-03, 3.517511392914922e-03, 7.457495511130769e-03, 2.120538998491843e-02, 7.780531075428020e-02, 2.018300930260325e-01, 3.040073148394249e-01, 5.852295408902188e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864945e+03, 4.376504016110855e+05, 3.237673133752217e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
