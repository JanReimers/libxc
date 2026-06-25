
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.156185195530467e+02, 1.119226031904287e+02, 1.068648433023019e+02, 1.000924548335315e+02, 9.130225188231111e+01, 8.038822512377575e+01, 6.766001926340810e+01, 5.404387753346458e+01, 4.096959250478283e+01, 2.913054586637801e+01, 1.489313463899142e+01, 3.029389531917266e+00, 1.894503892030263e+00, 1.616649394857756e+00, 1.216151767743010e+00, 8.994488345239894e-01, 7.324882788676919e-01, 6.492308418245317e-01, 6.029106433091955e-01, 5.742336940578099e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.276464115295097e+02, 1.216136851463195e+02, 1.133712406431432e+02, 1.023597318907063e+02, 8.811445420344812e+01, 7.051381861079854e+01, 5.014997764912771e+01, 2.871609170502386e+01, 9.177835321083329e+00, -4.145519056313855e+00, -4.390349008220971e+00, 2.533751229463941e+00, 2.339208060514982e+00, 1.119206190462158e+00, 4.687834995899443e-02, -5.061666815705096e-01, -6.568410769060942e-01, -6.414837131525676e-01, -6.025785762662090e-01, -5.742296344071680e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331101e-04, 7.420521594677620e-04, 8.102765668477128e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909956e-03, 3.517511392914923e-03, 7.457495511130772e-03, 2.120538998491844e-02, 7.780531075428018e-02, 2.018300930260325e-01, 3.040073148394252e-01, 5.852295408902191e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864946e+03, 4.376504016110850e+05, 3.237673133752216e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
