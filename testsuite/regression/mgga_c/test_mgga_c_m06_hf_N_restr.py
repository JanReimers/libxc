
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.804631010443810e-01, -1.830709743586434e-01, -1.868274828586606e-01, -1.922102900339220e-01, -1.998130275996637e-01, -2.101604411384485e-01, -2.229339907039254e-01, -2.345416710499162e-01, -2.331393990967831e-01, -1.979455340816175e-01, -1.445578298178956e-01, -7.715433265429809e-02, -4.586680425827942e-02, -1.127136619424777e-01, -1.304132948514258e-01, -2.044602688650581e-03, 6.417976004110768e-02, -1.362771563320784e-01, -5.283784497708795e-02, -7.274759065960963e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.779806696114992e-07, -4.150661883071735e-07, -3.063383774808903e-07, -1.072746010481348e-07, 2.832997531036398e-07, 1.113113354489883e-06, 3.033165219791487e-06, 7.836083199231995e-06, 2.056246907439369e-05, 6.534182843251570e-05, 6.267231122597268e-04, 3.268530561684975e-03, -8.355905869378703e-03, 1.653438734550307e-02, 9.941390818568853e-02, 2.667614573831694e-01, 1.840819478724588e+00, 3.967020431113285e+02, 1.879597139138354e+04, 2.176153054863542e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.840303903905236e-03, 1.752761055062310e-03, 1.627721869733551e-03, 1.450822613973434e-03, 1.206028178829582e-03, 8.848214601905548e-04, 5.186767218238046e-04, 2.681547082304828e-04, 5.319006042525002e-04, 1.114297502682190e-03, -2.009312505874074e-03, -2.937344034911395e-03, 2.444003024724147e-03, 6.431870968398723e-03, 8.467621634544901e-03, -8.661880410510355e-03, -1.099609349107460e-01, -1.111364642510509e-01, -4.171065597762916e-02, -6.605005261776931e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
