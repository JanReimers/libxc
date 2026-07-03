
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.121905580784949e-01, -1.121005324051750e-01, -1.119146217699038e-01, -1.115322135329072e-01, -1.107661716495974e-01, -1.093636356990379e-01, -1.075270784564628e-01, -1.088959868811533e-01, -1.290663343858104e-01, -1.813331720704249e-01, -1.542173199697604e-01, -5.469336123313974e-02, -5.542084955914518e-02, -4.794781411252085e-02, -4.775812284151916e-02, -4.912687618533151e-02, -9.774014811151290e-02, -4.597581052455742e-02, -1.218393310519191e-02, -1.642158508764407e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.126985958202699e-02, -7.426988395069084e-02, -7.861934475524221e-02, -8.463964318704945e-02, -9.179700825612921e-02, -9.568739465230633e-02, -7.840439614176350e-02, 1.093894197460785e-02, 2.271612545781512e-01, 3.751984163904190e-01, 3.247566152736338e-01, -5.407533641766467e-02, -7.610222498318685e-02, -4.670662799061402e-02, -3.214278411232922e-02, 7.439954772430149e-02, -4.653214040998467e-02, -6.456345556816823e-02, -1.586003643283191e-02, -2.160603246229686e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.933607636666037e-07, -5.933421722286892e-07, -5.874894517544636e-07, -5.691575140250657e-07, -5.367451118892885e-07, -5.715189122442499e-07, -1.404309604684821e-06, -8.180747032467244e-06, -5.105553789015893e-05, -2.533634746033098e-04, -1.441337441829534e-03, -6.263080360372570e-04, 5.577714527391945e-03, -2.999279070224439e-03, -2.270995881483936e-02, -7.524168505326209e-01, -5.028234896074323e+00, 1.749585829547729e+01, 5.710158288156242e+01, 9.692815181697397e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
