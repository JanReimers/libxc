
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.913556036440770e-02, -5.883832351636812e-02, -5.839892622362333e-02, -5.774190448093146e-02, -5.674389897111772e-02, -5.519610050996530e-02, -5.273489057443187e-02, -4.873420339224876e-02, -4.229720876349638e-02, -3.333887156827502e-02, -2.760516614632946e-02, -4.015949458772188e-02, -4.139130315217426e-02, -3.398501142337844e-02, -2.294786314274197e-02, -1.124827878972307e-02, -4.156811873162102e-03, -1.339446226312757e-03, -2.915099403249686e-04, -3.274577344059556e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.494586710184888e-02, -7.508914373489839e-02, -7.529449241428861e-02, -7.558657411929347e-02, -7.599389194159348e-02, -7.653196207574670e-02, -7.712862417780837e-02, -7.733213059564237e-02, -7.537028902393415e-02, -6.722774011826754e-02, -5.788611615332768e-02, -5.858385129674304e-02, -5.329918429232468e-02, -5.256898443199699e-02, -4.394521976292363e-02, -2.400118893331658e-02, -7.130263575386001e-03, -1.832473660183122e-03, -3.877016120397282e-04, -4.363944009917053e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.550947000950604e-07, 1.700420347114773e-07, 1.939658583511955e-07, 2.340409685264403e-07, 3.056077676376521e-07, 4.452569058453934e-07, 7.523338647449900e-07, 1.538914446873304e-06, 3.940841296714934e-06, 1.289114173466489e-05, 7.498674704845572e-05, 1.121002408667034e-03, 2.515091602727359e-03, 5.151358207277013e-03, 1.621237700992157e-02, 5.608742528347246e-02, 1.305178042343468e-01, 1.974015333102220e-01, 2.397091446990013e-01, 2.666040602568359e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
