
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_pgsl025_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pgsl025", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.001833530683722e+02, 1.415039162765037e+02, 1.103770037499595e+02, 9.145999449832276e+01, 7.727730672733600e+01, 6.434421808844024e+01, 5.146971316254974e+01, 3.909382928566118e+01, 2.886631981567146e+01, 2.209242744736899e+01, 1.359576119799472e+01, 2.604018622406184e+00, 1.654664467152719e+00, 1.205752316044804e+00, 8.826562610343323e-01, 9.041586355140508e-01, 1.620697608641719e+00, 9.527001984441348e+00, 2.011827276877594e+02, 1.613576741492764e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_pgsl025_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pgsl025", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.203554086425663e+01, 5.347052488300703e+01, 8.852959626022673e+01, 9.754183648711270e+01, 9.195949960546518e+01, 7.723500388383849e+01, 5.638759511193014e+01, 3.192092549390813e+01, 7.080494009270041e+00, -1.167108106360349e+01, -1.205742611130088e+01, 2.437187287784513e+00, 2.516092097536016e+00, 1.273428130848701e+00, -1.473731061447376e-01, -9.811577513856099e-01, -2.231748961853028e+00, -1.544745286168723e+01, -3.349026887341536e+02, -2.689256287009826e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_pgsl025_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pgsl025", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.088113891127417e-04, 2.268692667347588e-04, 2.556416869153457e-04, 3.035889710425157e-04, 3.888033013275574e-04, 5.548461073665493e-04, 9.232823944033494e-04, 1.899882518620832e-03, 5.132371539089214e-03, 1.831411174576747e-02, 7.196905943750186e-02, 8.179851176226273e-02, 7.643617286529901e-02, 2.734082810021303e-01, 1.454090219318534e+00, 1.063499116071466e+01, 1.272848426561253e+02, 3.883781956864947e+03, 4.376504016110852e+05, 3.237673133752217e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_pgsl025_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_pgsl025", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.002737317665204e-02, -5.596061130431692e-02, -3.914847090860270e-02, -2.733052339908019e-02, -1.889563593641543e-02, -1.263878646992486e-02, -7.520320794892839e-03, -2.275402557347319e-03, 5.629207767719934e-03, 2.316854073069596e-02, 5.742318510854116e-02, 2.673251664991729e-02, -6.180509139447691e-03, -6.421513828103487e-04, 1.637654948299328e-02, 7.579002460511383e-02, 4.263180098340552e-01, 4.146658453873900e+00, 9.518674858779886e+01, 7.721263675792194e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
