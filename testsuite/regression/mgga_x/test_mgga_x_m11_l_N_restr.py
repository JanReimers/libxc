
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.847823325412534e+00, -5.801501120076417e+00, -5.719978278153617e+00, -5.573770454413027e+00, -5.310690742275616e+00, -4.848723015993677e+00, -4.092898629946130e+00, -3.021760789398360e+00, -1.896154745391831e+00, -1.286404753628855e+00, -8.529245158701316e-01, -6.666039454017091e-01, -5.653779861499842e-01, -4.653302360758815e-01, -3.855638076969221e-01, -3.090598071631009e-01, -2.359544709747992e-01, -1.580918889931324e-01, -3.559154326664159e-02, -3.950935950368034e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.602707261789868e+00, -3.035340922962669e+00, -3.629873615973003e+00, -4.412077518895242e+00, -5.350231658902029e+00, -6.254603894128451e+00, -6.656868474829546e+00, -5.895021867716668e+00, -3.516429480556159e+00, -1.632704744147202e+00, -1.112101846078292e+00, -9.583366288303949e-01, -9.002996123605054e-01, -5.166682960905886e-01, -2.944400323975266e-01, -3.027072594174439e-01, 4.778755248430899e-02, -1.739535884659843e-01, -4.708383931895151e-02, -5.267383121341888e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.137655612745889e-05, -5.186397786850732e-05, -5.237327602244987e-05, -5.269639387358884e-05, -5.231938866983648e-05, -5.026274710594310e-05, -4.574157760471121e-05, -4.215197695769518e-05, -3.889947253487453e-05, 3.329470639951148e-05, -4.818104013202047e-04, -2.511768234412055e-04, -8.275325812456023e-03, -2.210931787437184e-02, -2.279090388122391e-01, -5.002942951761506e-01, -1.898653802652452e+01, -6.828031068114015e+01, -8.215469969393590e+01, -9.072725310043725e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.119824793551284e-02, -5.374078076865556e-03, 3.018065727687460e-03, 1.479143262263635e-02, 3.028557593761335e-02, 4.796282765960883e-02, 6.253939066904500e-02, 6.470457873706069e-02, 3.391687683692225e-02, -2.795353297342535e-03, 6.850279658574990e-03, 4.924152242565184e-03, 6.578418353935485e-02, -2.658848793519669e-02, 3.573924629746979e-02, 1.478080546389870e-02, -6.371834094197673e-02, -6.707139423784445e-03, -7.985406089139396e-05, -1.237234302119676e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
