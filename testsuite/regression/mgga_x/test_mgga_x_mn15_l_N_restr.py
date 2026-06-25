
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.052068237398740e+00, -3.147413908813200e+00, -3.269972933582765e+00, -3.416848591115484e+00, -3.569758482362072e+00, -3.677467257430183e+00, -3.630476514176211e+00, -3.255329845928304e+00, -2.442228166019807e+00, -1.458813765191278e+00, -6.730899971044038e-01, -3.467311818970580e-01, -5.608617240231711e-01, -4.665198248869100e-01, -3.297009667587333e-01, -2.051803563335781e-01, -8.626632809995610e-02, -4.123755744311931e-02, -1.055882827990800e-02, -1.223526729005053e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.622612505972691e+00, 3.266006218213366e+00, 2.763637342848763e+00, 2.064779964741669e+00, 1.114635352026691e+00, -1.192448406007864e-01, -1.563417691245876e+00, -2.831629997669508e+00, -3.029926860114861e+00, -1.871146600087567e+00, -9.016803044114619e-01, -9.374400438908679e-01, -8.857739399233293e-01, -6.277494720649575e-01, -3.143598194421077e-01, -2.326887604906302e-01, -1.123166491177140e-01, -4.917438686221783e-02, -1.386070831314910e-02, -1.628983713126638e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.434057829815067e-05, -3.675296563897462e-05, -4.046281444213188e-05, -4.631629751362339e-05, -5.585973801025222e-05, -7.202635252692621e-05, -1.004630824582510e-04, -1.521495353135354e-04, -2.566698361661721e-04, -5.736611316368842e-04, -2.384404558678479e-03, -1.386007173681703e-02, -1.179749004112425e-02, -4.676732840132640e-02, -2.785179465776494e-01, -1.289073216657672e+00, -2.719858053511092e+00, -9.541451699683892e+00, -1.419221391678736e+01, -1.620060233956007e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.035185648453786e-01, -9.816417937105650e-02, -9.031362831723193e-02, -7.878484240473138e-02, -6.194494313058308e-02, -3.794890209874738e-02, -6.261357385379763e-03, 2.737302821620227e-02, 4.443995739226315e-02, 3.463354700812990e-02, 2.809491114052926e-02, 5.624043604979946e-02, 6.467939712555985e-02, 7.003915329526207e-02, 1.125947097390900e-01, 1.525284365244395e-01, 4.164587097076757e-02, 1.579816997228784e-03, 1.551301381223661e-05, 2.358950826770346e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
