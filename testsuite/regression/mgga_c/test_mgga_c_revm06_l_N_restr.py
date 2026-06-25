
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revm06_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.799040912065486e-02, -9.693298934700255e-02, -9.540303289804071e-02, -9.318464342703592e-02, -8.995994470668339e-02, -8.526160182028104e-02, -7.841328864558712e-02, -6.846936585976228e-02, -5.395899168189807e-02, -3.035812023425302e-02, 3.292177059529805e-03, -3.064040967969409e-02, -4.161623847120903e-02, -2.717254652461354e-02, -1.573630567987882e-02, -1.209891953106099e-04, 3.547424370824798e-02, 2.888193315246200e-02, 8.161106419010567e-03, 1.011813304079722e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revm06_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.213552400112347e-01, -1.191928011405682e-01, -1.159643012564750e-01, -1.110747039693728e-01, -1.035350535587014e-01, -9.168036797318206e-02, -7.282142817961543e-02, -4.365608209095169e-02, -6.285366100251655e-03, 9.441705952888041e-03, -2.527553092089901e-02, -5.981955513937309e-02, -9.135637152198049e-02, -6.960796250017959e-02, -6.895901549957527e-03, -1.948661710942200e-02, 1.270987749324762e-02, 4.669301742770696e-02, 1.561909029587841e-02, 2.090452778324175e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm06_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.491287738995634e-07, -3.094028450261164e-07, -4.111571821899853e-07, -5.939764687631835e-07, -9.507945053845528e-07, -1.725803061760448e-06, -3.646124103584633e-06, -9.158907332660708e-06, -2.702200161758988e-05, -8.147038593933648e-05, -7.406741710215932e-05, 5.938384687741321e-03, 9.799868952122214e-03, 2.038657674473365e-04, -7.846714438263643e-02, -3.062919639878873e-01, -1.769745014672913e+00, -8.517036730272250e+01, -3.672838708818648e+03, -4.231100811272199e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm06_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.448677268339441e-04, 1.014884083557842e-03, 1.119231771776202e-03, 1.276640836066112e-03, 1.517269872884808e-03, 1.888654535767636e-03, 2.456693062207500e-03, 3.265679310552933e-03, 4.133151331169465e-03, 4.180737868129268e-03, 1.790042775068761e-03, -4.215773761174884e-03, 7.271332994152215e-03, 2.247004308281432e-02, 4.484181893264349e-02, 5.223750021109637e-02, 4.313595874377292e-02, 2.381494530577547e-02, 8.152432212965233e-03, 1.284217559417285e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
