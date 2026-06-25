
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m06_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.944297489763794e-02, -4.943803509762068e-02, -4.944677505631168e-02, -4.949391433746697e-02, -4.963845571679526e-02, -5.001939712814285e-02, -5.095471560886378e-02, -5.306238907317473e-02, -5.644616247580125e-02, -5.242691656180742e-02, -2.829722308165294e-02, -9.010031737076357e-02, -4.127889049378647e-02, -3.224495072861444e-02, -3.365211162921078e-02, 3.535620459589106e-03, 7.120996176907346e-02, 5.330454401956709e-02, 1.482715679239657e-02, 1.828223490924232e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m06_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.561926095573662e-02, -1.568842651845259e-02, -1.590076572552224e-02, -1.645464650497408e-02, -1.779912082185064e-02, -2.091673231746638e-02, -2.779217021398950e-02, -4.186547517617867e-02, -6.896779280322352e-02, -1.239883941451487e-01, -1.947732854075026e-01, -7.540067835465675e-02, -3.949620875636628e-02, -3.723628897721043e-03, -5.221034880630293e-02, -1.033332207752586e-01, 4.643679046378305e-02, 1.017987197190735e-01, 3.349046397661506e-02, 4.541376298829101e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.858853673219836e-07, -8.220040580135181e-07, -8.723009608203858e-07, -9.383029826967704e-07, -1.009358874842277e-06, -1.020599529769740e-06, -6.832028090702884e-07, 1.168861186937276e-06, 8.626495133144070e-06, 3.372886205691303e-05, 3.303187895817384e-04, 1.012771713942434e-02, 1.909103622619833e-02, -6.078913875053119e-03, 2.463326200794117e-02, 2.481999951340559e-01, -5.425657671336496e+00, -2.460443687047757e+02, -1.038130625715479e+04, -1.195487019234598e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.652279015979242e-04, 8.356951032777762e-04, 7.875144457535496e-04, 7.058182087321174e-04, 5.615952055421386e-04, 2.992631997857550e-04, -1.731348866905904e-04, -9.206726512812733e-04, -1.565637837995346e-03, -4.599588603232497e-04, 1.236819445318749e-03, -1.321822264948000e-02, -2.319411929244289e-02, -9.526232488808668e-03, -7.641287798174926e-03, 4.169298009881536e-02, 9.177481169665067e-02, 6.469234144583776e-02, 2.298487368219504e-02, 3.628424243094433e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
