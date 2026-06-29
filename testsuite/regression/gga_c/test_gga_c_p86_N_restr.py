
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.002435564295223e-02, -6.902254899341820e-02, -6.758856618825329e-02, -6.554059697402678e-02, -6.262598418373923e-02, -5.850218670641091e-02, -5.273073758332150e-02, -4.483727951516236e-02, -3.461144978658964e-02, -2.294479800118861e-02, -1.374707384002793e-02, -4.569320845940246e-02, -5.383351141631305e-02, -3.972640584981178e-02, -2.257562436109952e-02, -3.895431368968902e-03, 3.856854591813376e-03, -8.674499765897507e-03, -3.335429970846199e-03, -4.506436826535017e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.297153814834028e-01, -1.285274596662913e-01, -1.267971523326990e-01, -1.242626919793790e-01, -1.205203846036539e-01, -1.149317916030156e-01, -1.064621425929196e-01, -9.344108483072514e-02, -7.360079981198041e-02, -4.769641383269732e-02, -4.590327564871013e-02, -8.843418956221556e-02, -8.011988199490416e-02, -7.888531765831966e-02, -6.912477009525675e-02, -4.479251521774709e-02, 2.467892968004771e-03, 1.991648944206191e-04, -4.249829252275549e-03, -5.930727728501468e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.098774701463820e-07, 6.473549169995021e-07, 7.048988010897585e-07, 7.956639626667261e-07, 9.441871906538687e-07, 1.199255351119855e-06, 1.663774328980718e-06, 2.558945357383010e-06, 4.291434795615627e-06, 7.424733226078732e-06, 7.471499456710306e-05, 3.221564583490806e-03, 7.990715865671790e-03, 1.375291200985754e-02, 4.375020341036909e-02, 2.305004710307328e-01, 3.493115142467352e-01, -2.516320428208527e+01, -1.194475128946749e+01, -1.663470461749490e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
