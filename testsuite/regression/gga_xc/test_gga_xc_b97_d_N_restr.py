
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.523370787834001e+00, -4.432441507824382e+00, -4.305110912866882e+00, -4.128908914212391e+00, -3.889224318614577e+00, -3.571204357969215e+00, -3.164387174600938e+00, -2.671893889685695e+00, -2.125974962454537e+00, -1.598803027372248e+00, -1.098508163427395e+00, -7.165132913814853e-01, -6.198844991090633e-01, -5.137995907579950e-01, -3.755927709598179e-01, -2.509220648163716e-01, -1.439571616499809e-01, -4.526418313747523e-02, -7.268961564111706e-03, -6.675135728437866e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.052739281461060e+00, -5.928110380290573e+00, -5.753198963729968e+00, -5.510281655789504e+00, -5.177831775189209e+00, -4.731878377246994e+00, -4.149152674966348e+00, -3.411706254947409e+00, -2.515198784295821e+00, -1.535625289053382e+00, -9.224236837319647e-01, -9.078981999649803e-01, -8.019194692326429e-01, -6.352140438953904e-01, -4.166496317257746e-01, -2.105654878057835e-01, -1.313938197311069e-01, -5.996183707855231e-02, -1.001088201935301e-02, -8.994792869692661e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.001512608597421e-07, 3.895021172824664e-07, 3.654272208298380e-07, 3.078403994984215e-07, 1.591062173439577e-07, -2.683783684999476e-07, -1.694199213029999e-06, -7.505842690338630e-06, -3.776425964339697e-05, -2.331299941062034e-04, -1.412215988994286e-03, -3.033729850235853e-03, -6.805040635471534e-03, -1.522434329542721e-02, -7.112201499701722e-02, -6.573796336844251e-01, -4.569104449403449e+00, -7.806054333501837e+00, -4.804720188068544e+00, -1.846819569704724e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
