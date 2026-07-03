
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_m11_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m11_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.847823325412533e+00, -5.801501120076416e+00, -5.719978278153615e+00, -5.573770454413025e+00, -5.310690742275615e+00, -4.848723015993677e+00, -4.092898629946129e+00, -3.021760789398360e+00, -1.896154745391830e+00, -1.286404753628855e+00, -8.529245158701314e-01, -6.666039454017091e-01, -5.653779861499842e-01, -4.653302360758813e-01, -3.855638076969221e-01, -3.090598071631009e-01, -2.359544709747992e-01, -1.580918889931323e-01, -3.559154326664159e-02, -3.950935950368034e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_m11_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m11_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.602707261789789e+00, -3.035340922962598e+00, -3.629873615972866e+00, -4.412077518895343e+00, -5.350231658902032e+00, -6.254603894128460e+00, -6.656868474829588e+00, -5.895021867716677e+00, -3.516429480556152e+00, -1.632704744147202e+00, -1.112101846078315e+00, -9.583366288303889e-01, -9.002996123605043e-01, -5.166682960905885e-01, -2.944400323975256e-01, -3.027072594174646e-01, 4.778755248433214e-02, -1.739535884659821e-01, -4.708383931895111e-02, -5.267383121342086e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_m11_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m11_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.137655612745889e-05, -5.186397786850732e-05, -5.237327602244987e-05, -5.269639387358883e-05, -5.231938866983645e-05, -5.026274710594311e-05, -4.574157760471118e-05, -4.215197695769517e-05, -3.889947253487452e-05, 3.329470639951108e-05, -4.818104013202018e-04, -2.511768234412163e-04, -8.275325812456017e-03, -2.210931787437183e-02, -2.279090388122393e-01, -5.002942951761505e-01, -1.898653802652452e+01, -6.828031068114005e+01, -8.215469969393588e+01, -9.072725310043722e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_m11_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m11_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.119824793551284e-02, -5.374078076865718e-03, 3.018065727686361e-03, 1.479143262263641e-02, 3.028557593761335e-02, 4.796282765960874e-02, 6.253939066904599e-02, 6.470457873706041e-02, 3.391687683692234e-02, -2.795353297342644e-03, 6.850279658575539e-03, 4.924152242564715e-03, 6.578418353935457e-02, -2.658848793519710e-02, 3.573924629746957e-02, 1.478080546388925e-02, -6.371834094197847e-02, -6.707139423788412e-03, -7.985406089083876e-05, -1.237234302119697e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
