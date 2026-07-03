
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mn15_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn15_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.052068237398740e+00, -3.147413908813196e+00, -3.269972933582764e+00, -3.416848591115482e+00, -3.569758482362071e+00, -3.677467257430184e+00, -3.630476514176210e+00, -3.255329845928304e+00, -2.442228166019807e+00, -1.458813765191278e+00, -6.730899971044039e-01, -3.467311818970581e-01, -5.608617240231712e-01, -4.665198248869101e-01, -3.297009667587333e-01, -2.051803563335782e-01, -8.626632809995588e-02, -4.123755744311925e-02, -1.055882827990799e-02, -1.223526729005052e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mn15_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn15_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.622612505972687e+00, 3.266006218213376e+00, 2.763637342848764e+00, 2.064779964741669e+00, 1.114635352026696e+00, -1.192448406007856e-01, -1.563417691245877e+00, -2.831629997669508e+00, -3.029926860114860e+00, -1.871146600087568e+00, -9.016803044114636e-01, -9.374400438908683e-01, -8.857739399233295e-01, -6.277494720649573e-01, -3.143598194421076e-01, -2.326887604906295e-01, -1.123166491177137e-01, -4.917438686221778e-02, -1.386070831314915e-02, -1.628983713126625e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mn15_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn15_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.434057829815067e-05, -3.675296563897462e-05, -4.046281444213186e-05, -4.631629751362335e-05, -5.585973801025220e-05, -7.202635252692622e-05, -1.004630824582510e-04, -1.521495353135355e-04, -2.566698361661720e-04, -5.736611316368844e-04, -2.384404558678479e-03, -1.386007173681702e-02, -1.179749004112426e-02, -4.676732840132646e-02, -2.785179465776493e-01, -1.289073216657674e+00, -2.719858053511059e+00, -9.541451699683662e+00, -1.419221391678437e+01, -1.620060233979055e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mn15_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mn15_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.035185648453786e-01, -9.816417937105652e-02, -9.031362831723191e-02, -7.878484240473137e-02, -6.194494313058318e-02, -3.794890209874734e-02, -6.261357385379722e-03, 2.737302821620230e-02, 4.443995739226311e-02, 3.463354700812992e-02, 2.809491114052930e-02, 5.624043604979946e-02, 6.467939712555984e-02, 7.003915329526200e-02, 1.125947097390900e-01, 1.525284365244393e-01, 4.164587097076732e-02, 1.579816997228803e-03, 1.551301381217304e-05, 2.358950826880613e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
