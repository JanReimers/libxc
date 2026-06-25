
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe_sol0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_sol0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.255834808953201e+00, -3.192811007911373e+00, -3.104512696144700e+00, -2.982227921054791e+00, -2.815671234475167e+00, -2.594174353126288e+00, -2.309543309946405e+00, -1.961324894205572e+00, -1.564300303130308e+00, -1.153663844993337e+00, -7.721676821912740e-01, -5.359633362656695e-01, -4.733231667055001e-01, -3.863796108215463e-01, -2.727486719335337e-01, -1.661109990981948e-01, -8.657089483812663e-02, -3.113549294043742e-02, -6.574222771036267e-03, -7.276171974071950e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe_sol0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_sol0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.224048571943867e+00, -4.137911916321049e+00, -4.017100467175626e+00, -3.849512449294800e+00, -3.620671246735578e+00, -3.315128810600806e+00, -2.919991269660396e+00, -2.431764801982106e+00, -1.868286196486054e+00, -1.291804127757378e+00, -8.437042225388058e-01, -6.996348570910866e-01, -6.223513746622177e-01, -5.045651666340132e-01, -3.435155938003254e-01, -1.860670488579321e-01, -9.357849800948387e-02, -3.988157901919306e-02, -8.748217481332520e-03, -9.701313821932080e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe_sol0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe_sol0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.012738019259082e-06, -1.106229715766399e-06, -1.255317853375411e-06, -1.503908234129529e-06, -1.945579957733861e-06, -2.804094248397155e-06, -4.696948787356437e-06, -9.660054182737389e-06, -2.600337125514091e-05, -9.619389056318394e-05, -4.798746659207161e-04, -1.751061895039750e-04, 1.610504888678934e-03, 2.543103517365156e-05, -1.251357453945540e-02, -1.763737433748445e-01, -1.467129199844312e+00, -3.674180120752896e+00, -4.740648542855653e+00, -5.260713058677412e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
