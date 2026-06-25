
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_t_pbe2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.384717722332899e+00, -4.304716856519615e+00, -4.192855628149237e+00, -4.038409265068317e+00, -3.829051387611637e+00, -3.552796414890232e+00, -3.202490859784542e+00, -2.784083324141793e+00, -2.327638066828705e+00, -1.879024250601524e+00, -1.326195791505138e+00, -6.860726553199118e-01, -5.703617215621987e-01, -4.918678306930214e-01, -3.917749067763302e-01, -3.255125324383832e-01, -3.361925370842526e-01, -2.574939214472610e-01, -6.646653274641877e-02, -7.438220302306155e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_t_pbe2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.257490140345934e+00, -5.140055004570968e+00, -4.975152134297230e+00, -4.745985644382040e+00, -4.432155770840699e+00, -4.011143325758167e+00, -3.462196266380606e+00, -2.773812315557187e+00, -1.957861794916053e+00, -1.098620050432394e+00, -5.895133215568891e-01, -7.650764539157596e-01, -7.042088153196113e-01, -5.226564111482775e-01, -2.833837559208250e-01, -4.338531244983507e-02, 5.703450953949346e-02, -2.036375617594777e-01, -8.647296335696499e-02, -9.914497295041265e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_t_pbe2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_t_pbe2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.317712607074493e-06, -6.852788285433832e-06, -7.701659403668617e-06, -9.107240596600590e-06, -1.158206306841555e-05, -1.634053516322195e-05, -2.671786544735864e-05, -5.379133011879724e-05, -1.445520325629899e-04, -5.660837001501549e-04, -3.139534438238146e-03, -1.201136384960727e-02, -2.090624768796492e-02, -4.947499134254398e-02, -2.251841472272009e-01, -2.091744690737364e+00, -3.425332047080019e+01, -3.147695889456456e+02, -5.851241200220957e+02, -6.617437136935368e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
