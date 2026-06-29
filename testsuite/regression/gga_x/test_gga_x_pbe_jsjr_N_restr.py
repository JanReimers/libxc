
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbe_jsjr_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_jsjr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.261115223307173e+00, -4.178733837139534e+00, -4.063376991496136e+00, -3.903746763130161e+00, -3.686586991827280e+00, -3.398328455309728e+00, -3.028957401412643e+00, -2.578985772896438e+00, -2.068643476981649e+00, -1.540505855414156e+00, -1.031243877326403e+00, -6.541336566075443e-01, -5.586281072377396e-01, -4.631533378331054e-01, -3.362434794766233e-01, -2.165625545800994e-01, -1.169147550024901e-01, -4.165821706557327e-02, -8.767227359006846e-03, -9.701585546433865e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbe_jsjr_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_jsjr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.427509810725019e+00, -5.313538389459300e+00, -5.153738719638521e+00, -4.932177296162639e+00, -4.629876843094807e+00, -4.226796777091993e+00, -3.706800317235223e+00, -3.067509559977850e+00, -2.338066544314386e+00, -1.609595794483111e+00, -1.037652463048037e+00, -8.097925510634264e-01, -7.202214569184213e-01, -5.632758487168199e-01, -3.661379603686938e-01, -2.055317125135725e-01, -1.253832941646728e-01, -5.369011500905774e-02, -1.167063099325145e-02, -1.293517674027667e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbe_jsjr_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_jsjr", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.725126087559782e-06, -2.950044556250772e-06, -3.305565369960505e-06, -3.890977408401945e-06, -4.912792763289074e-06, -6.850014678142637e-06, -1.097466664856465e-05, -2.127681972319549e-05, -5.300885037999115e-05, -1.788343205153531e-04, -8.984862068183597e-04, -5.006021906491336e-03, -9.145135466195374e-03, -2.015966002988606e-02, -7.744129811259882e-02, -4.456159038259510e-01, -2.067779037917891e+00, -4.178162114254554e+00, -5.174570679848127e+00, -5.722591596142261e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
