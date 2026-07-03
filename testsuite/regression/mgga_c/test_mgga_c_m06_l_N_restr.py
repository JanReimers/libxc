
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.944297489763797e-02, -4.943803509762053e-02, -4.944677505631143e-02, -4.949391433746705e-02, -4.963845571679486e-02, -5.001939712814249e-02, -5.095471560886407e-02, -5.306238907317504e-02, -5.644616247580103e-02, -5.242691656180762e-02, -2.829722308165124e-02, -9.010031737076346e-02, -4.127889049378638e-02, -3.224495072861441e-02, -3.365211162921061e-02, 3.535620459588155e-03, 7.120996176907413e-02, 5.330454401956725e-02, 1.482715679239672e-02, 1.828223490924233e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.561926095573710e-02, -1.568842651845311e-02, -1.590076572552185e-02, -1.645464650497363e-02, -1.779912082185170e-02, -2.091673231746725e-02, -2.779217021398902e-02, -4.186547517618006e-02, -6.896779280322379e-02, -1.239883941451499e-01, -1.947732854075016e-01, -7.540067835465619e-02, -3.949620875636610e-02, -3.723628897720904e-03, -5.221034880630244e-02, -1.033332207752632e-01, 4.643679046377884e-02, 1.017987197190751e-01, 3.349046397661533e-02, 4.541376298829102e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.858853673219800e-07, -8.220040580135021e-07, -8.723009608203835e-07, -9.383029826967784e-07, -1.009358874842254e-06, -1.020599529769724e-06, -6.832028090703087e-07, 1.168861186937259e-06, 8.626495133144151e-06, 3.372886205691322e-05, 3.303187895817326e-04, 1.012771713942434e-02, 1.909103622619843e-02, -6.078913875052941e-03, 2.463326200794244e-02, 2.481999951340570e-01, -5.425657671336521e+00, -2.460443687047758e+02, -1.038130625715490e+04, -1.195487019234616e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.652279015979268e-04, 8.356951032777734e-04, 7.875144457535470e-04, 7.058182087321187e-04, 5.615952055421325e-04, 2.992631997857561e-04, -1.731348866905800e-04, -9.206726512812751e-04, -1.565637837995340e-03, -4.599588603232401e-04, 1.236819445318743e-03, -1.321822264948000e-02, -2.319411929244289e-02, -9.526232488808685e-03, -7.641287798174831e-03, 4.169298009881495e-02, 9.177481169665065e-02, 6.469234144583763e-02, 2.298487368219496e-02, 3.628424243094428e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
