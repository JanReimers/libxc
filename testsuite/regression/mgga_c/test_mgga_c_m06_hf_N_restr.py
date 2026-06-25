
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m06_hf_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_hf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.384884846996254e-01, -1.366698123143271e-01, -1.340105875962742e-01, -1.300932691650277e-01, -1.242595116550476e-01, -1.154340396690188e-01, -1.017881937330973e-01, -8.012367283161431e-02, -4.516148807764675e-02, 6.288786792432832e-03, 2.387668119783859e-02, -6.250230959236408e-02, -5.543891178094944e-02, -5.070785688946006e-02, -9.903618880271581e-03, 3.019392173843521e-02, -4.273871289134965e-02, -6.998862488599578e-02, -2.092546570496806e-02, -2.579225587926760e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m06_hf_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_hf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.804631010443809e-01, -1.830709743586429e-01, -1.868274828586606e-01, -1.922102900339215e-01, -1.998130275996635e-01, -2.101604411384486e-01, -2.229339907039251e-01, -2.345416710499150e-01, -2.331393990967828e-01, -1.979455340816183e-01, -1.445578298178944e-01, -7.715433265429800e-02, -4.586680425827953e-02, -1.127136619424771e-01, -1.304132948514266e-01, -2.044602688654307e-03, 6.417976004110282e-02, -1.362771563320744e-01, -5.283784497708712e-02, -7.274759065960921e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_hf_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_hf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.779806696115039e-07, -4.150661883071805e-07, -3.063383774808866e-07, -1.072746010481270e-07, 2.832997531036372e-07, 1.113113354489879e-06, 3.033165219791469e-06, 7.836083199232029e-06, 2.056246907439368e-05, 6.534182843251650e-05, 6.267231122597196e-04, 3.268530561684967e-03, -8.355905869378693e-03, 1.653438734550302e-02, 9.941390818568825e-02, 2.667614573831796e-01, 1.840819478724721e+00, 3.967020431113155e+02, 1.879597139138304e+04, 2.176153054863505e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_hf_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_hf", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.840303903905238e-03, 1.752761055062311e-03, 1.627721869733546e-03, 1.450822613973431e-03, 1.206028178829584e-03, 8.848214601905499e-04, 5.186767218238148e-04, 2.681547082304806e-04, 5.319006042525035e-04, 1.114297502682185e-03, -2.009312505874065e-03, -2.937344034911403e-03, 2.444003024724116e-03, 6.431870968398707e-03, 8.467621634544974e-03, -8.661880410510435e-03, -1.099609349107460e-01, -1.111364642510510e-01, -4.171065597762920e-02, -6.605005261776932e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
