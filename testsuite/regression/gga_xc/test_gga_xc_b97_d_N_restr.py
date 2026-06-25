
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_b97_d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.523370787834001e+00, -4.432441507824382e+00, -4.305110912866882e+00, -4.128908914212391e+00, -3.889224318614575e+00, -3.571204357969215e+00, -3.164387174600938e+00, -2.671893889685694e+00, -2.125974962454537e+00, -1.598803027372248e+00, -1.098508163427394e+00, -7.165132913814853e-01, -6.198844991090631e-01, -5.137995907579948e-01, -3.755927709598180e-01, -2.509220648163717e-01, -1.439571616499810e-01, -4.526418313747518e-02, -7.268961564111713e-03, -6.675135728437876e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_b97_d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.052739281461061e+00, -5.928110380290573e+00, -5.753198963729967e+00, -5.510281655789503e+00, -5.177831775189209e+00, -4.731878377246994e+00, -4.149152674966347e+00, -3.411706254947409e+00, -2.515198784295821e+00, -1.535625289053382e+00, -9.224236837319644e-01, -9.078981999649804e-01, -8.019194692326428e-01, -6.352140438953902e-01, -4.166496317257747e-01, -2.105654878057835e-01, -1.313938197311071e-01, -5.996183707855229e-02, -1.001088201935304e-02, -8.994792869692702e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_b97_d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.001512608597417e-07, 3.895021172824663e-07, 3.654272208298370e-07, 3.078403994984192e-07, 1.591062173439606e-07, -2.683783684999479e-07, -1.694199213030002e-06, -7.505842690338648e-06, -3.776425964339694e-05, -2.331299941062032e-04, -1.412215988994285e-03, -3.033729850235852e-03, -6.805040635471525e-03, -1.522434329542723e-02, -7.112201499701723e-02, -6.573796336844259e-01, -4.569104449403434e+00, -7.806054333501913e+00, -4.804720188057265e+00, -1.846819567194765e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
