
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.001833530683722e+02, 1.415039162765036e+02, 1.103770037499595e+02, 9.145999449832273e+01, 7.727730672733600e+01, 6.434421808844023e+01, 5.146971316254974e+01, 3.909382928566116e+01, 2.886631981567145e+01, 2.209242744736900e+01, 1.359576119799472e+01, 2.604018622406183e+00, 1.654664467152719e+00, 1.205752316044804e+00, 8.826562610343323e-01, 9.041586355140508e-01, 1.620697608641718e+00, 9.527001984441350e+00, 2.011827276877594e+02, 1.613576741492763e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.203554086425663e+01, 5.347052488300703e+01, 8.852959626022670e+01, 9.754183648711269e+01, 9.195949960546517e+01, 7.723500388383846e+01, 5.638759511193014e+01, 3.192092549390810e+01, 7.080494009270041e+00, -1.167108106360349e+01, -1.205742611130089e+01, 2.437187287784513e+00, 2.516092097536016e+00, 1.273428130848701e+00, -1.473731061447379e-01, -9.811577513856086e-01, -2.231748961853028e+00, -1.544745286168721e+01, -3.349026887341533e+02, -2.689256287009826e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.088113891127416e-04, 2.268692667347587e-04, 2.556416869153456e-04, 3.035889710425157e-04, 3.888033013275576e-04, 5.548461073665493e-04, 9.232823944033481e-04, 1.899882518620831e-03, 5.132371539089209e-03, 1.831411174576747e-02, 7.196905943750183e-02, 8.179851176226276e-02, 7.643617286529900e-02, 2.734082810021302e-01, 1.454090219318535e+00, 1.063499116071466e+01, 1.272848426561253e+02, 3.883781956864947e+03, 4.376504016110854e+05, 3.237673133752217e+08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.002737317665201e-02, -5.596061130431690e-02, -3.914847090860270e-02, -2.733052339908018e-02, -1.889563593641541e-02, -1.263878646992486e-02, -7.520320794892835e-03, -2.275402557347317e-03, 5.629207767719933e-03, 2.316854073069597e-02, 5.742318510854112e-02, 2.673251664991730e-02, -6.180509139447688e-03, -6.421513828103486e-04, 1.637654948299329e-02, 7.579002460511385e-02, 4.263180098340549e-01, 4.146658453873898e+00, 9.518674858779889e+01, 7.721263675792193e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
