
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_kcisk_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.458367591677162e-02, -4.411483650515070e-02, -4.344129744162470e-02, -4.247440428434630e-02, -4.108844000932882e-02, -3.910851607420349e-02, -3.630490061259786e-02, -3.243118851213318e-02, -2.744364823988533e-02, -2.226844982857567e-02, -2.183020402773952e-02, -4.809906352273709e-02, -5.194697551620952e-02, -3.616391676757974e-02, -2.472626324556257e-02, -1.309720753129270e-02, -4.317497000526504e-03, -7.467426947509290e-04, -3.675890207179885e-05, -4.763970989830335e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_kcisk_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.897906294613541e-02, -9.822479176695985e-02, -9.714080046799432e-02, -9.558181925999372e-02, -9.333481870884858e-02, -9.007945844128114e-02, -8.531646245609235e-02, -7.826656958051317e-02, -6.802941685166733e-02, -5.579740328328946e-02, -5.327235860741648e-02, -8.101989075134186e-02, -7.482945496689819e-02, -6.347995504462564e-02, -5.255280014024146e-02, -3.447382132187063e-02, -1.314991497478777e-02, -2.732338212735893e-03, -1.408061846197517e-04, -1.841023035712977e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_kcisk_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.030935793216073e-06, 1.086910936319348e-06, 1.172696978565388e-06, 1.307789132544238e-06, 1.528852295963821e-06, 1.910612077649669e-06, 2.620996761367304e-06, 4.085449062822827e-06, 7.579467785434978e-06, 1.864415572638122e-05, 1.026180304492334e-04, 2.828912153781951e-03, 1.000386459874046e-02, 1.588922066885281e-02, 3.724950192078239e-02, 1.439540994148712e-01, 7.145279034123800e-01, 5.005369528345326e+00, 3.159891993040742e+01, 3.222426291251423e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_kcisk_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_kcisk", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.049107651120061e-03, -1.032970140995011e-03, -1.009999017494641e-03, -9.774172060659303e-04, -9.314221499597557e-04, -8.669437957191139e-04, -7.776774100787886e-04, -6.573191366937884e-04, -5.043675038782442e-04, -3.357017045754143e-04, -2.247223951352186e-04, -3.834048616966006e-04, -3.294376453942659e-03, -9.915478384805783e-03, -8.908260325480940e-03, -4.719547528205414e-03, -1.457294453341900e-03, -2.179173723868677e-04, -1.169363286351117e-05, -1.639251304250420e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
