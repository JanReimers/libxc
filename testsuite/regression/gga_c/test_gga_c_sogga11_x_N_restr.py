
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.121905580784953e-01, -1.121005324051745e-01, -1.119146217699050e-01, -1.115322135329086e-01, -1.107661716495964e-01, -1.093636356990404e-01, -1.075270784564645e-01, -1.088959868811551e-01, -1.290663343858096e-01, -1.813331720704247e-01, -1.542173199697588e-01, -5.469336123314030e-02, -5.542084955914513e-02, -4.794781411252109e-02, -4.775812284151867e-02, -4.912687618533069e-02, -9.774014811151364e-02, -4.597581052455729e-02, -1.218393310519199e-02, -1.642158508764416e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.126985958202089e-02, -7.426988395070072e-02, -7.861934475524548e-02, -8.463964318705119e-02, -9.179700825612971e-02, -9.568739465230805e-02, -7.840439614176883e-02, 1.093894197460958e-02, 2.271612545781511e-01, 3.751984163904230e-01, 3.247566152736355e-01, -5.407533641766672e-02, -7.610222498318546e-02, -4.670662799061601e-02, -3.214278411232872e-02, 7.439954772430307e-02, -4.653214040998853e-02, -6.456345556816852e-02, -1.586003643283210e-02, -2.160603246229752e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.933607636665600e-07, -5.933421722285836e-07, -5.874894517544406e-07, -5.691575140250871e-07, -5.367451118892256e-07, -5.715189122439573e-07, -1.404309604684644e-06, -8.180747032467291e-06, -5.105553789015839e-05, -2.533634746033090e-04, -1.441337441829525e-03, -6.263080360372140e-04, 5.577714527391981e-03, -2.999279070224199e-03, -2.270995881483802e-02, -7.524168505326113e-01, -5.028234896074131e+00, 1.749585829547260e+01, 5.710158288157740e+01, 9.692815181697395e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
