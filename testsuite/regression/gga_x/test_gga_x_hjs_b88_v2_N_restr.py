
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.260792069502662e+00, -4.179056137807618e+00, -4.064614982861880e+00, -3.906274970513801e+00, -3.690912825383405e+00, -3.405108131319111e+00, -3.038941803636824e+00, -2.592678115018762e+00, -2.085148889074099e+00, -1.555633276970416e+00, -1.027622763221556e+00, -6.066477519729031e-01, -5.042143587689208e-01, -4.137075563095408e-01, -2.898230216195012e-01, -1.726793657893117e-01, -8.794952642844600e-02, -3.686864198657879e-02, 0.000000000000000e+00, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.316952786268303e+00, -5.203229483260488e+00, -5.043834386028086e+00, -4.822954080326083e+00, -4.521842604440804e+00, -4.120929973278009e+00, -3.605115747274831e+00, -2.974259573340651e+00, -2.257635567348150e+00, -1.537009479318538e+00, -9.644638108208552e-01, -7.408295498409158e-01, -6.551340849857750e-01, -4.976400620912245e-01, -3.035692009068329e-01, -1.367992452022029e-01, -3.648709859305517e-02, 5.765301478389578e-03, 0.000000000000000e+00, 0.000000000000000e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.128433326417670e-06, -4.451868188027373e-06, -4.960424362225777e-06, -5.791459602448142e-06, -7.225970251177877e-06, -9.901607326043926e-06, -1.546149725215936e-05, -2.885359226124255e-05, -6.854009232528052e-05, -2.244684854657103e-04, -1.135441842980385e-03, -7.070892749498254e-03, -1.362658522478075e-02, -2.738858114058521e-02, -9.669709612915636e-02, -6.027088419090344e-01, -6.646511231307239e+00, -1.538141553583127e+02, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
