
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.261115223307173e+00, -4.178733837139535e+00, -4.063376991496137e+00, -3.903746763130162e+00, -3.686586991827280e+00, -3.398328455309727e+00, -3.028957401412644e+00, -2.578985772896438e+00, -2.068643476981649e+00, -1.540505855414156e+00, -1.031243877326404e+00, -6.541336566075443e-01, -5.586281072377396e-01, -4.631533378331055e-01, -3.362434794766233e-01, -2.165625545800995e-01, -1.169147550024901e-01, -4.165821706557326e-02, -8.767227359006848e-03, -9.701585546433870e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.427509810725019e+00, -5.313538389459301e+00, -5.153738719638522e+00, -4.932177296162639e+00, -4.629876843094808e+00, -4.226796777091994e+00, -3.706800317235223e+00, -3.067509559977851e+00, -2.338066544314386e+00, -1.609595794483111e+00, -1.037652463048037e+00, -8.097925510634264e-01, -7.202214569184213e-01, -5.632758487168201e-01, -3.661379603686938e-01, -2.055317125135726e-01, -1.253832941646728e-01, -5.369011500905772e-02, -1.167063099325144e-02, -1.293517674027667e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.725126087559782e-06, -2.950044556250773e-06, -3.305565369960505e-06, -3.890977408401946e-06, -4.912792763289077e-06, -6.850014678142639e-06, -1.097466664856465e-05, -2.127681972319551e-05, -5.300885037999117e-05, -1.788343205153532e-04, -8.984862068183603e-04, -5.006021906491335e-03, -9.145135466195378e-03, -2.015966002988607e-02, -7.744129811259884e-02, -4.456159038259510e-01, -2.067779037917896e+00, -4.178162114254630e+00, -5.174570679850917e+00, -5.722591596201926e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
