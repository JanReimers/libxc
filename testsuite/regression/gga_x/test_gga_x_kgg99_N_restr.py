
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.083324946478279e+00, -4.007755980981563e+00, -3.902012590429349e+00, -3.755838515350127e+00, -3.557297792909749e+00, -3.294382334257837e+00, -2.958677929321460e+00, -2.551658248816725e+00, -2.091631177476695e+00, -1.609172310187299e+00, -1.096024243925826e+00, -6.355352320493658e-01, -5.320721235475973e-01, -4.537039484749538e-01, -3.452224338935652e-01, -2.404861267102334e-01, -1.609767340814336e-01, -1.073559129962429e-01, 2.456680922301995e-04, 2.716315404406136e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.968594940301523e+00, -4.860810984001533e+00, -4.709707559951707e+00, -4.500261461835589e+00, -4.214659560508253e+00, -3.834348594672941e+00, -3.345253830677629e+00, -2.748424046208794e+00, -2.078249228862500e+00, -1.422245068961609e+00, -9.130366224605139e-01, -7.334419479173893e-01, -6.628375054605520e-01, -5.074322285617682e-01, -3.244214467112473e-01, -1.755615522387094e-01, -8.495710802219607e-02, -3.980808473457677e-02, 3.275574563069328e-04, 3.621753872541515e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.105653815826541e-06, -5.518915844291717e-06, -6.170317661020885e-06, -7.238373550519246e-06, -9.090302244418820e-06, -1.256429157815843e-05, -1.983354503737659e-05, -3.748067289424343e-05, -8.965832730449823e-05, -2.910679310150394e-04, -1.460446406814590e-03, -9.142773422120913e-03, -1.730946328464611e-02, -3.622604420120194e-02, -1.280298306903987e-01, -7.769067262992386e-01, -8.790812654013632e+00, -2.328489580184929e+02, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
