
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pw91_mod_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pw91_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.322468758699906e+00, -4.240715336077606e+00, -4.126246326235841e+00, -3.967859914222852e+00, -3.752415651876915e+00, -3.466454725297497e+00, -3.099972025703013e+00, -2.653067493694208e+00, -2.144231263227632e+00, -1.611348287842312e+00, -1.082849803153343e+00, -6.679127306275274e-01, -5.648511571160281e-01, -4.745800799609027e-01, -3.501299180612027e-01, -2.291490978694535e-01, -1.205905876623874e-01, -1.389857563834571e-02, -1.259686023427544e-04, -1.664332566413252e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pw91_mod_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pw91_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.380102063309951e+00, -5.266482346011212e+00, -5.107253257304619e+00, -4.886648126678359e+00, -4.586007858438469e+00, -4.185911673325235e+00, -3.671426081720589e+00, -3.042317878796579e+00, -2.330083091688898e+00, -1.621087553958850e+00, -1.050741044801396e+00, -8.019451171292764e-01, -7.147665879529109e-01, -5.580033716099578e-01, -3.666158071280043e-01, -2.101260679324107e-01, -1.626955625972391e-01, -5.168299921645846e-02, -5.149565645480931e-04, -6.683455192559117e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pw91_mod_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pw91_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.111550984216491e-06, -4.432435223497868e-06, -4.936602034677947e-06, -5.759510062111493e-06, -7.177446036095467e-06, -9.815054476168078e-06, -1.527644018726291e-05, -2.838368861858322e-05, -6.673244652695321e-05, -2.122199092634027e-04, -1.046891770586125e-03, -7.109959886020262e-03, -1.425426213435150e-02, -2.777894220725382e-02, -9.443724017589172e-02, -5.108783526311044e-01, 1.293495345914183e-01, 7.470311971215745e+01, 9.447629733536816e+01, 9.439185217037380e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
