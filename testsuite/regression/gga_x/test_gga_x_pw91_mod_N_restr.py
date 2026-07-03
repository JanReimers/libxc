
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.322468758699906e+00, -4.240715336077605e+00, -4.126246326235840e+00, -3.967859914222851e+00, -3.752415651876915e+00, -3.466454725297497e+00, -3.099972025703012e+00, -2.653067493694208e+00, -2.144231263227631e+00, -1.611348287842312e+00, -1.082849803153343e+00, -6.679127306275274e-01, -5.648511571160280e-01, -4.745800799609027e-01, -3.501299180612027e-01, -2.291490978694535e-01, -1.205905876623873e-01, -1.389857563834571e-02, -1.259686023427538e-04, -1.664332566413849e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.380102063309951e+00, -5.266482346011212e+00, -5.107253257304618e+00, -4.886648126678359e+00, -4.586007858438467e+00, -4.185911673325234e+00, -3.671426081720589e+00, -3.042317878796578e+00, -2.330083091688899e+00, -1.621087553958850e+00, -1.050741044801396e+00, -8.019451171292764e-01, -7.147665879529107e-01, -5.580033716099577e-01, -3.666158071280043e-01, -2.101260679324106e-01, -1.626955625972391e-01, -5.168299921645844e-02, -5.149565645480929e-04, -6.683455192564502e-07]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.111550984216492e-06, -4.432435223497865e-06, -4.936602034677947e-06, -5.759510062111495e-06, -7.177446036095462e-06, -9.815054476168077e-06, -1.527644018726289e-05, -2.838368861858321e-05, -6.673244652695320e-05, -2.122199092634028e-04, -1.046891770586124e-03, -7.109959886020263e-03, -1.425426213435149e-02, -2.777894220725383e-02, -9.443724017589167e-02, -5.108783526311044e-01, 1.293495345914275e-01, 7.470311971215739e+01, 9.447629733536883e+01, 9.439185217029006e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
