
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_op_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.913556036440763e-02, -5.883832351636806e-02, -5.839892622362329e-02, -5.774190448093146e-02, -5.674389897111765e-02, -5.519610050996527e-02, -5.273489057443185e-02, -4.873420339224870e-02, -4.229720876349637e-02, -3.333887156827497e-02, -2.760516614632946e-02, -4.015949458772187e-02, -4.139130315217422e-02, -3.398501142337843e-02, -2.294786314274194e-02, -1.124827878972305e-02, -4.156811873162101e-03, -1.339446226312756e-03, -2.915099403249686e-04, -3.274577344059554e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_op_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.494586710184875e-02, -7.508914373489833e-02, -7.529449241428854e-02, -7.558657411929343e-02, -7.599389194159338e-02, -7.653196207574661e-02, -7.712862417780836e-02, -7.733213059564231e-02, -7.537028902393411e-02, -6.722774011826743e-02, -5.788611615332765e-02, -5.858385129674303e-02, -5.329918429232465e-02, -5.256898443199698e-02, -4.394521976292359e-02, -2.400118893331655e-02, -7.130263575386003e-03, -1.832473660183124e-03, -3.877016120397290e-04, -4.363944009917055e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_op_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.550947000950603e-07, 1.700420347114771e-07, 1.939658583511954e-07, 2.340409685264401e-07, 3.056077676376516e-07, 4.452569058453935e-07, 7.523338647449897e-07, 1.538914446873302e-06, 3.940841296714932e-06, 1.289114173466487e-05, 7.498674704845577e-05, 1.121002408667035e-03, 2.515091602727356e-03, 5.151358207277008e-03, 1.621237700992156e-02, 5.608742528347241e-02, 1.305178042343470e-01, 1.974015333102302e-01, 2.397091446992455e-01, 2.666040602625062e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
