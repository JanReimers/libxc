
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_sogga_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sogga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.243299068184653e+00, -4.160617155930685e+00, -4.044823154629762e+00, -3.884553832517284e+00, -3.666453241811389e+00, -3.376797627103794e+00, -3.005336392622827e+00, -2.552261561528937e+00, -2.037682110126506e+00, -1.506151699192005e+00, -1.004261603008701e+00, -6.497119245300940e-01, -5.569085801026379e-01, -4.592811292167717e-01, -3.300633664741381e-01, -2.090458513569304e-01, -1.085312246229152e-01, -3.625084299182127e-02, -7.546616343163537e-03, -8.346433144832625e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_sogga_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sogga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.449197473507709e+00, -5.335511068791559e+00, -5.176117455617977e+00, -4.955130692711628e+00, -4.653632681445609e+00, -4.251639568291960e+00, -3.733000830068076e+00, -3.094978322864638e+00, -2.365039364920137e+00, -1.629966685952391e+00, -1.049407577864778e+00, -8.148378384722705e-01, -7.223688070439782e-01, -5.675031991365254e-01, -3.707478655670384e-01, -2.064872372614166e-01, -1.286768209695074e-01, -4.779221870937762e-02, -1.005666113729694e-02, -1.112849933186603e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_sogga_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sogga", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.237536399655633e-06, -2.422819221420830e-06, -2.715824566932880e-06, -3.198635903553293e-06, -4.042290699702841e-06, -5.644583530659565e-06, -9.066386768291718e-06, -1.765932688694694e-05, -4.439688431274541e-05, -1.522044880441214e-04, -7.713558440152989e-04, -4.128087167471773e-03, -7.495604514343971e-03, -1.667093152366964e-02, -6.533319227140728e-02, -3.868322370609125e-01, -1.086762135879396e+00, -1.221870399909848e+00, -1.495832545325744e+00, -1.653306548857593e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
