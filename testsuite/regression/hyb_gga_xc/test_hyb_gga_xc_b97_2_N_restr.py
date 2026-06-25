
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b97_2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.544260490244388e+00, -3.474953340841833e+00, -3.377893794544865e+00, -3.243567566187560e+00, -3.060817494466069e+00, -2.818272728592618e+00, -2.507801490921274e+00, -2.131156900199061e+00, -1.710323010233555e+00, -1.292343385399729e+00, -8.832016801678190e-01, -5.734821767228260e-01, -5.002722444432457e-01, -4.121740755849814e-01, -2.988894966404703e-01, -1.943600359346148e-01, -1.064878504178194e-01, -3.331702155297232e-02, -5.520736448230619e-03, -5.187747473987223e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b97_2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.633988140426507e+00, -4.538313324535865e+00, -4.404011739612303e+00, -4.217458719804792e+00, -3.962138298268934e+00, -3.619835852838301e+00, -3.173611895326285e+00, -2.613101194588745e+00, -1.944552292479744e+00, -1.235868974750167e+00, -7.693144027893597e-01, -7.296381814094234e-01, -6.539158009448108e-01, -5.170087680299512e-01, -3.390500680459348e-01, -1.756969556302332e-01, -1.034925348293334e-01, -4.418669403435734e-02, -7.571026779508455e-03, -6.982652847164450e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b97_2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.645154436328645e-07, -8.531769855105460e-07, -9.978147220661232e-07, -1.246996446977144e-06, -1.711051499678348e-06, -2.676554740034706e-06, -5.025949244845608e-06, -1.212680807914342e-05, -4.053875702727580e-05, -1.920591333234241e-04, -1.070651345853295e-03, -2.011257884002699e-03, -1.402939792375915e-03, -9.014887345210219e-03, -5.064955847625494e-02, -4.479523757767440e-01, -2.932496538430233e+00, -5.060109319719603e+00, -3.477884016303800e+00, -1.854857123938883e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
