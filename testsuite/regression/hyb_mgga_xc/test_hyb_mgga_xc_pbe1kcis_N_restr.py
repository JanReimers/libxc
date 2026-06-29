
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_pbe1kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pbe1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.405534379108531e+00, -3.341342308762443e+00, -3.251460140278960e+00, -3.127091057678731e+00, -2.957919074362328e+00, -2.733394045224354e+00, -2.445736018577488e+00, -2.095264591311362e+00, -1.696961842714920e+00, -1.280168897922729e+00, -8.678527882535926e-01, -5.646740289321815e-01, -4.881852001893540e-01, -4.011782856374635e-01, -2.938398935243008e-01, -1.894672600142715e-01, -9.800595430600299e-02, -3.341041872065911e-02, -6.876923843998625e-03, -7.572025282773209e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_pbe1kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pbe1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.297872793539446e+00, -4.207968741971969e+00, -4.081902060252629e+00, -3.907090538755329e+00, -3.668546806218078e+00, -3.350465807079992e+00, -2.940273912545605e+00, -2.436958885126919e+00, -1.866983826966445e+00, -1.309715035429205e+00, -8.718295664520012e-01, -7.009395873278598e-01, -6.317028049373996e-01, -4.938848738363247e-01, -3.283496890097185e-01, -1.977708928122494e-01, -1.171577544700022e-01, -4.526126653500460e-02, -9.250794558072489e-03, -1.010794642793719e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pbe1kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pbe1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.925807645037290e-06, -2.111547512993006e-06, -2.407190574802332e-06, -2.898551255242621e-06, -3.766488827394375e-06, -5.435614368449031e-06, -9.042467731749293e-06, -1.814246903808716e-05, -4.596057969265729e-05, -1.511523284146432e-04, -7.211116199503510e-04, -2.905567039234404e-03, -4.032044519579857e-05, -6.626079237198825e-03, -4.357122035174688e-02, -2.497729217767291e-01, -7.183152262667167e-01, 2.701900091268215e+00, 2.881319955526579e+01, 3.191651112518791e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pbe1kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pbe1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.212282073809704e-03, -1.193879987402959e-03, -1.167587764549651e-03, -1.130100786370784e-03, -1.076801465368221e-03, -1.001371110858053e-03, -8.957084035889727e-04, -7.514884474761300e-04, -5.670819389633517e-04, -3.667093138650231e-04, -2.392896474372747e-04, -3.792567337109324e-04, -3.116279924917578e-03, -9.069428552140619e-03, -7.607986839807014e-03, -3.996328657563524e-03, -1.338184407363442e-03, -2.179104887217502e-04, -1.169362396199223e-05, -1.639250050361012e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
