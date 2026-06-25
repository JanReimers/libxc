
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_p86_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.002435564295220e-02, -6.902254899341820e-02, -6.758856618825324e-02, -6.554059697402675e-02, -6.262598418373916e-02, -5.850218670641088e-02, -5.273073758332152e-02, -4.483727951516234e-02, -3.461144978658960e-02, -2.294479800118858e-02, -1.374707384002788e-02, -4.569320845940247e-02, -5.383351141631305e-02, -3.972640584981177e-02, -2.257562436109952e-02, -3.895431368968874e-03, 3.856854591813376e-03, -8.674499765897504e-03, -3.335429970846197e-03, -4.506436826535015e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_p86_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.297153814834027e-01, -1.285274596662913e-01, -1.267971523326990e-01, -1.242626919793790e-01, -1.205203846036539e-01, -1.149317916030156e-01, -1.064621425929195e-01, -9.344108483072514e-02, -7.360079981198037e-02, -4.769641383269725e-02, -4.590327564871011e-02, -8.843418956221558e-02, -8.011988199490416e-02, -7.888531765831966e-02, -6.912477009525676e-02, -4.479251521774708e-02, 2.467892968004771e-03, 1.991648944206243e-04, -4.249829252275546e-03, -5.930727728501466e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_p86_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.098774701463823e-07, 6.473549169995020e-07, 7.048988010897592e-07, 7.956639626667267e-07, 9.441871906538704e-07, 1.199255351119857e-06, 1.663774328980716e-06, 2.558945357383011e-06, 4.291434795615631e-06, 7.424733226078722e-06, 7.471499456710337e-05, 3.221564583490806e-03, 7.990715865671788e-03, 1.375291200985755e-02, 4.375020341036909e-02, 2.305004710307330e-01, 3.493115142467370e-01, -2.516320428208527e+01, -1.194475128946756e+01, -1.663470461749525e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
