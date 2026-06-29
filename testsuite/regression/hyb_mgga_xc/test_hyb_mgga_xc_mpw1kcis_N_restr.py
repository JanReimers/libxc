
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_mpw1kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.724710179535506e+00, -3.654789702986290e+00, -3.556870326840579e+00, -3.421344963658898e+00, -3.236919933938367e+00, -2.991976589562958e+00, -2.677765795211832e+00, -2.294097400810310e+00, -1.856656675032916e+00, -1.398855266307268e+00, -9.480631231641415e-01, -6.145586855624857e-01, -5.295419814545568e-01, -4.367259093299912e-01, -3.197414541138762e-01, -2.080314296740585e-01, -1.190591061240683e-01, -3.104765571363413e-02, -6.204541201123753e-04, -1.909180935337151e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_mpw1kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.673454507943444e+00, -4.576199698158229e+00, -4.439879636837748e+00, -4.250959632767434e+00, -3.993379713538840e+00, -3.650316234991756e+00, -3.208530158998716e+00, -2.666784725836949e+00, -2.049905798020137e+00, -1.429693976287548e+00, -9.393462094913382e-01, -7.587123091579635e-01, -6.811367776676334e-01, -5.349680956199894e-01, -3.570399014543357e-01, -2.015374734591570e-01, -1.158651272209199e-01, -8.048611019072277e-02, -2.290163673417925e-03, -7.059557380367802e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpw1kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.462148035394597e-06, -2.679583764716346e-06, -3.023451527928756e-06, -3.589829895941116e-06, -4.577938805602448e-06, -6.446912039880741e-06, -1.040241367603394e-05, -2.016528319060274e-05, -4.974636602733763e-05, -1.665522474806494e-04, -8.261326651507142e-04, -3.606904531750734e-03, -2.161057815144847e-03, -8.971742492951620e-03, -4.907892563077576e-02, -3.621464098762570e-01, -2.708845041966726e+00, 8.917584885885081e+01, 4.049037373588375e+02, 1.021702308159664e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpw1kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.212282073809704e-03, -1.193879987402959e-03, -1.167587764549651e-03, -1.130100786370784e-03, -1.076801465368221e-03, -1.001371110858053e-03, -8.957084035889727e-04, -7.514884474761300e-04, -5.670819389633517e-04, -3.667093138650231e-04, -2.392896474372747e-04, -3.792567337109324e-04, -3.116279924917578e-03, -9.069428552140619e-03, -7.607986839807014e-03, -3.996328657563524e-03, -1.338184407363442e-03, -2.179104887217502e-04, -1.169362396199223e-05, -1.639250050361012e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
