
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_wl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.428548119401800e-02, -6.321046710969927e-02, -6.167676316154441e-02, -5.949669937886492e-02, -5.641491503992449e-02, -5.209574671530910e-02, -4.612870135934907e-02, -3.810098702044436e-02, -2.789459468630487e-02, -1.677263578033715e-02, -1.208320812591290e-02, -4.771111034916765e-02, -6.752683113748023e-02, -4.115841039419509e-02, -2.073383029215418e-02, -3.211251188815679e-03, 1.069330955248472e-02, 1.911893985861384e-02, 2.255430944511780e-02, 2.335561468149985e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_wl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.374177348826714e-01, -1.360150903587743e-01, -1.339914409746382e-01, -1.310693958848617e-01, -1.268475321404125e-01, -1.207508338281765e-01, -1.119831733202157e-01, -9.955617742106654e-02, -8.270780577933284e-02, -6.299088290542004e-02, -5.403434730323664e-02, -1.108162915628259e-01, -1.345596751670590e-01, -9.996821743993188e-02, -6.700153586302782e-02, -3.474942184568737e-02, -6.749419754911123e-03, 1.122148127889329e-02, 1.877103017910418e-02, 2.056607280617524e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_wl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_wl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.819832650128461e-07, 8.292599822579202e-07, 9.020270026906911e-07, 1.017317987993713e-06, 1.207619127035974e-06, 1.540373671673263e-06, 2.171265339428937e-06, 3.512689544558604e-06, 6.897826621080544e-06, 1.855936617900544e-05, 1.114794277292394e-04, 4.983947598270387e-03, 2.414629478122773e-02, 2.143880252547073e-02, 4.306539675373876e-02, 1.683718723187796e-01, 1.205995466068458e+00, 1.930804710682050e+01, 1.255839539992474e+03, 7.760184549959702e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
