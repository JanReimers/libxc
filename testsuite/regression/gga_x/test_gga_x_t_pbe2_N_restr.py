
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.384717722332899e+00, -4.304716856519614e+00, -4.192855628149236e+00, -4.038409265068317e+00, -3.829051387611637e+00, -3.552796414890232e+00, -3.202490859784541e+00, -2.784083324141792e+00, -2.327638066828704e+00, -1.879024250601524e+00, -1.326195791505138e+00, -6.860726553199118e-01, -5.703617215621987e-01, -4.918678306930214e-01, -3.917749067763302e-01, -3.255125324383832e-01, -3.361925370842526e-01, -2.574939214472610e-01, -6.646653274641874e-02, -7.438220302306153e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.257490140345934e+00, -5.140055004570967e+00, -4.975152134297229e+00, -4.745985644382041e+00, -4.432155770840698e+00, -4.011143325758167e+00, -3.462196266380605e+00, -2.773812315557187e+00, -1.957861794916053e+00, -1.098620050432395e+00, -5.895133215568888e-01, -7.650764539157595e-01, -7.042088153196113e-01, -5.226564111482774e-01, -2.833837559208250e-01, -4.338531244983501e-02, 5.703450953949346e-02, -2.036375617594777e-01, -8.647296335696507e-02, -9.914497295041272e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.317712607074493e-06, -6.852788285433832e-06, -7.701659403668619e-06, -9.107240596600591e-06, -1.158206306841554e-05, -1.634053516322194e-05, -2.671786544735863e-05, -5.379133011879721e-05, -1.445520325629898e-04, -5.660837001501548e-04, -3.139534438238146e-03, -1.201136384960727e-02, -2.090624768796492e-02, -4.947499134254397e-02, -2.251841472272010e-01, -2.091744690737364e+00, -3.425332047080018e+01, -3.147695889456453e+02, -5.851241200220429e+02, -6.617437136926428e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
