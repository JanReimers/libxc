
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.384884846996254e-01, -1.366698123143271e-01, -1.340105875962741e-01, -1.300932691650279e-01, -1.242595116550476e-01, -1.154340396690189e-01, -1.017881937330976e-01, -8.012367283161469e-02, -4.516148807764683e-02, 6.288786792432839e-03, 2.387668119783917e-02, -6.250230959236414e-02, -5.543891178094944e-02, -5.070785688946011e-02, -9.903618880271296e-03, 3.019392173843485e-02, -4.273871289134971e-02, -6.998862488599578e-02, -2.092546570496794e-02, -2.579225587926745e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.804631010443811e-01, -1.830709743586434e-01, -1.868274828586605e-01, -1.922102900339221e-01, -1.998130275996636e-01, -2.101604411384491e-01, -2.229339907039254e-01, -2.345416710499160e-01, -2.331393990967829e-01, -1.979455340816173e-01, -1.445578298178950e-01, -7.715433265429802e-02, -4.586680425827945e-02, -1.127136619424775e-01, -1.304132948514257e-01, -2.044602688651087e-03, 6.417976004110720e-02, -1.362771563320783e-01, -5.283784497708795e-02, -7.274759065960961e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.779806696115011e-07, -4.150661883071739e-07, -3.063383774808916e-07, -1.072746010481365e-07, 2.832997531036374e-07, 1.113113354489888e-06, 3.033165219791488e-06, 7.836083199232051e-06, 2.056246907439362e-05, 6.534182843251589e-05, 6.267231122597254e-04, 3.268530561684941e-03, -8.355905869378715e-03, 1.653438734550309e-02, 9.941390818568843e-02, 2.667614573831694e-01, 1.840819478724609e+00, 3.967020431113284e+02, 1.879597139138354e+04, 2.176153054863542e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.840303903905236e-03, 1.752761055062309e-03, 1.627721869733552e-03, 1.450822613973436e-03, 1.206028178829584e-03, 8.848214601905526e-04, 5.186767218238030e-04, 2.681547082304808e-04, 5.319006042525054e-04, 1.114297502682195e-03, -2.009312505874075e-03, -2.937344034911394e-03, 2.444003024724153e-03, 6.431870968398755e-03, 8.467621634544901e-03, -8.661880410510463e-03, -1.099609349107460e-01, -1.111364642510509e-01, -4.171065597762916e-02, -6.605005261776931e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
