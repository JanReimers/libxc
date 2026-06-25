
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.847823325412506e+00, -5.801501120076413e+00, -5.719978278153588e+00, -5.573770454413040e+00, -5.310690742275628e+00, -4.848723015993684e+00, -4.092898629946129e+00, -3.021760789398357e+00, -1.896154745391832e+00, -1.286404753628860e+00, -8.529245158701320e-01, -6.666039454017072e-01, -5.653779861499842e-01, -4.653302360758814e-01, -3.855638076969219e-01, -3.090598071631024e-01, -2.359544709747988e-01, -1.580918889931313e-01, -3.559154326664173e-02, -3.950935950368023e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.602707261789786e+00, -3.035340922962593e+00, -3.629873615973041e+00, -4.412077518895233e+00, -5.350231658902016e+00, -6.254603894128545e+00, -6.656868474829572e+00, -5.895021867716682e+00, -3.516429480556154e+00, -1.632704744147188e+00, -1.112101846078322e+00, -9.583366288303892e-01, -9.002996123604955e-01, -5.166682960905863e-01, -2.944400323975280e-01, -3.027072594174581e-01, 4.778755248432140e-02, -1.739535884659748e-01, -4.708383931895076e-02, -5.267383121342204e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.137655612745886e-05, -5.186397786850735e-05, -5.237327602244982e-05, -5.269639387358884e-05, -5.231938866983647e-05, -5.026274710594311e-05, -4.574157760471117e-05, -4.215197695769517e-05, -3.889947253487456e-05, 3.329470639951033e-05, -4.818104013202025e-04, -2.511768234411947e-04, -8.275325812456019e-03, -2.210931787437181e-02, -2.279090388122391e-01, -5.002942951761495e-01, -1.898653802652456e+01, -6.828031068114139e+01, -8.215469969398758e+01, -9.072725310072714e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.119824793551676e-02, -5.374078076863250e-03, 3.018065727685265e-03, 1.479143262263708e-02, 3.028557593761335e-02, 4.796282765960951e-02, 6.253939066904615e-02, 6.470457873706074e-02, 3.391687683692285e-02, -2.795353297341835e-03, 6.850279658575171e-03, 4.924152242565154e-03, 6.578418353935528e-02, -2.658848793519614e-02, 3.573924629747532e-02, 1.478080546389437e-02, -6.371834094197713e-02, -6.707139423784805e-03, -7.985406088959631e-05, -1.237234300482388e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
