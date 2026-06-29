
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.561926095573719e-02, -1.568842651845333e-02, -1.590076572552209e-02, -1.645464650497414e-02, -1.779912082185187e-02, -2.091673231746661e-02, -2.779217021398903e-02, -4.186547517617965e-02, -6.896779280322492e-02, -1.239883941451497e-01, -1.947732854075013e-01, -7.540067835465621e-02, -3.949620875636608e-02, -3.723628897720630e-03, -5.221034880630290e-02, -1.033332207752634e-01, 4.643679046377916e-02, 1.017987197190751e-01, 3.349046397661533e-02, 4.541376298829102e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.858853673219793e-07, -8.220040580135078e-07, -8.723009608203864e-07, -9.383029826967752e-07, -1.009358874842250e-06, -1.020599529769717e-06, -6.832028090703088e-07, 1.168861186937256e-06, 8.626495133144098e-06, 3.372886205691345e-05, 3.303187895817320e-04, 1.012771713942431e-02, 1.909103622619842e-02, -6.078913875052976e-03, 2.463326200794194e-02, 2.481999951340543e-01, -5.425657671336524e+00, -2.460443687047758e+02, -1.038130625715490e+04, -1.195487019234616e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([8.652279015979265e-04, 8.356951032777734e-04, 7.875144457535471e-04, 7.058182087321189e-04, 5.615952055421318e-04, 2.992631997857551e-04, -1.731348866905790e-04, -9.206726512812756e-04, -1.565637837995338e-03, -4.599588603232400e-04, 1.236819445318745e-03, -1.321822264948000e-02, -2.319411929244289e-02, -9.526232488808699e-03, -7.641287798174854e-03, 4.169298009881496e-02, 9.177481169665065e-02, 6.469234144583763e-02, 2.298487368219496e-02, 3.628424243094428e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
