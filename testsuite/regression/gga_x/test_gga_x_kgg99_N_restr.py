
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_kgg99_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_kgg99", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.083324946478277e+00, -4.007755980981562e+00, -3.902012590429348e+00, -3.755838515350127e+00, -3.557297792909748e+00, -3.294382334257837e+00, -2.958677929321460e+00, -2.551658248816724e+00, -2.091631177476693e+00, -1.609172310187299e+00, -1.096024243925826e+00, -6.355352320493652e-01, -5.320721235475969e-01, -4.537039484749538e-01, -3.452224338935652e-01, -2.404861267102332e-01, -1.609767340814336e-01, -1.073559129962429e-01, 2.456680922301995e-04, 2.716315404406136e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_kgg99_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_kgg99", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.968594940301521e+00, -4.860810984001530e+00, -4.709707559951705e+00, -4.500261461835590e+00, -4.214659560508249e+00, -3.834348594672939e+00, -3.345253830677629e+00, -2.748424046208792e+00, -2.078249228862497e+00, -1.422245068961609e+00, -9.130366224605134e-01, -7.334419479173884e-01, -6.628375054605513e-01, -5.074322285617682e-01, -3.244214467112473e-01, -1.755615522387092e-01, -8.495710802219615e-02, -3.980808473457678e-02, 3.275574563069327e-04, 3.621753872541515e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_kgg99_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_kgg99", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.105653815826541e-06, -5.518915844291706e-06, -6.170317661020910e-06, -7.238373550519235e-06, -9.090302244418857e-06, -1.256429157815844e-05, -1.983354503737657e-05, -3.748067289424342e-05, -8.965832730449826e-05, -2.910679310150393e-04, -1.460446406814589e-03, -9.142773422120927e-03, -1.730946328464622e-02, -3.622604420120192e-02, -1.280298306903987e-01, -7.769067262992380e-01, -8.790812654013630e+00, -2.328489580184929e+02, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
