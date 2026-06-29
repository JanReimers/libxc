
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_hjs_b88_v2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b88_v2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.260792069502663e+00, -4.179056137807619e+00, -4.064614982861880e+00, -3.906274970513802e+00, -3.690912825383404e+00, -3.405108131319110e+00, -3.038941803636823e+00, -2.592678115018762e+00, -2.085148889074099e+00, -1.555633276970417e+00, -1.027622763221556e+00, -6.066477519729033e-01, -5.042143587689207e-01, -4.137075563095409e-01, -2.898230216195011e-01, -1.726793657893117e-01, -8.794952642844604e-02, -3.686864198657880e-02, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_hjs_b88_v2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b88_v2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.316952786268303e+00, -5.203229483260490e+00, -5.043834386028085e+00, -4.822954080326085e+00, -4.521842604440801e+00, -4.120929973278008e+00, -3.605115747274831e+00, -2.974259573340652e+00, -2.257635567348149e+00, -1.537009479318538e+00, -9.644638108208533e-01, -7.408295498409159e-01, -6.551340849857750e-01, -4.976400620912245e-01, -3.035692009068327e-01, -1.367992452022025e-01, -3.648709859305531e-02, 5.765301478389592e-03, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_hjs_b88_v2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_hjs_b88_v2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.128433326417664e-06, -4.451868188027374e-06, -4.960424362225776e-06, -5.791459602448142e-06, -7.225970251177877e-06, -9.901607326043918e-06, -1.546149725215937e-05, -2.885359226124255e-05, -6.854009232528041e-05, -2.244684854657105e-04, -1.135441842980389e-03, -7.070892749498263e-03, -1.362658522478075e-02, -2.738858114058521e-02, -9.669709612915653e-02, -6.027088419090345e-01, -6.646511231307239e+00, -1.538141553583128e+02, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
