
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_sogga11_x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sogga11_x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.121905580784952e-01, -1.121005324051745e-01, -1.119146217699041e-01, -1.115322135329062e-01, -1.107661716495974e-01, -1.093636356990396e-01, -1.075270784564627e-01, -1.088959868811530e-01, -1.290663343858113e-01, -1.813331720704262e-01, -1.542173199697598e-01, -5.469336123313965e-02, -5.542084955914511e-02, -4.794781411252032e-02, -4.775812284151879e-02, -4.912687618533221e-02, -9.774014811151294e-02, -4.597581052455763e-02, -1.218393310519197e-02, -1.642158508764414e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_sogga11_x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sogga11_x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.126985958201848e-02, -7.426988395069450e-02, -7.861934475524184e-02, -8.463964318705011e-02, -9.179700825613182e-02, -9.568739465230744e-02, -7.840439614176903e-02, 1.093894197460661e-02, 2.271612545781431e-01, 3.751984163904213e-01, 3.247566152736331e-01, -5.407533641766432e-02, -7.610222498318631e-02, -4.670662799061567e-02, -3.214278411232876e-02, 7.439954772430021e-02, -4.653214040998388e-02, -6.456345556816753e-02, -1.586003643283202e-02, -2.160603246229732e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_sogga11_x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_sogga11_x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.933607636665466e-07, -5.933421722286694e-07, -5.874894517544559e-07, -5.691575140251804e-07, -5.367451118893022e-07, -5.715189122441056e-07, -1.404309604684688e-06, -8.180747032466898e-06, -5.105553789015833e-05, -2.533634746033071e-04, -1.441337441829552e-03, -6.263080360373240e-04, 5.577714527392212e-03, -2.999279070223987e-03, -2.270995881484042e-02, -7.524168505326277e-01, -5.028234896074331e+00, 1.749585829547117e+01, 5.710158288148748e+01, 9.692815182273775e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
