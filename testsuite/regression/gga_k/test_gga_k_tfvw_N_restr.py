
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_tfvw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tfvw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.156185195530467e+02, 1.119226031904286e+02, 1.068648433023018e+02, 1.000924548335314e+02, 9.130225188231110e+01, 8.038822512377574e+01, 6.766001926340810e+01, 5.404387753346458e+01, 4.096959250478282e+01, 2.913054586637801e+01, 1.489313463899142e+01, 3.029389531917265e+00, 1.894503892030263e+00, 1.616649394857756e+00, 1.216151767743009e+00, 8.994488345239892e-01, 7.324882788676913e-01, 6.492308418245315e-01, 6.029106433091954e-01, 5.742336940578099e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_tfvw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tfvw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.276464115295097e+02, 1.216136851463195e+02, 1.133712406431432e+02, 1.023597318907063e+02, 8.811445420344805e+01, 7.051381861079850e+01, 5.014997764912774e+01, 2.871609170502385e+01, 9.177835321083318e+00, -4.145519056313844e+00, -4.390349008221001e+00, 2.533751229463939e+00, 2.339208060514981e+00, 1.119206190462157e+00, 4.687834995899420e-02, -5.061666815705098e-01, -6.568410769060952e-01, -6.414837131525682e-01, -6.025785762662118e-01, -5.742296344071685e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_tfvw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tfvw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331100e-04, 7.420521594677617e-04, 8.102765668477124e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909954e-03, 3.517511392914922e-03, 7.457495511130769e-03, 2.120538998491843e-02, 7.780531075428020e-02, 2.018300930260325e-01, 3.040073148394249e-01, 5.852295408902188e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864945e+03, 4.376504016110855e+05, 3.237673133752217e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
