
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ak13_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ak13", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.358541908230870e+00, -4.279251914163042e+00, -4.168470580191395e+00, -4.015698033620941e+00, -3.809002513021726e+00, -3.537119789786713e+00, -3.194264119761577e+00, -2.789004844759365e+00, -2.355893165749385e+00, -1.942374700699714e+00, -1.388976270505264e+00, -6.833738058899406e-01, -5.669267795978566e-01, -4.910181037726402e-01, -4.001898253555119e-01, -3.527131628884264e-01, -4.201951696357406e-01, -6.682469652432893e-01, -1.155292764719066e+00, -1.941601969237558e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ak13_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ak13", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.211605287217206e+00, -5.091829650851898e+00, -4.923498791701126e+00, -4.689277421930813e+00, -4.367930519267014e+00, -3.935636348353579e+00, -3.369651497180507e+00, -2.655766275980781e+00, -1.804030724558512e+00, -9.076877919490554e-01, -4.305256493111292e-01, -7.489847807936765e-01, -7.010928412989139e-01, -5.069860392570250e-01, -2.508997300587857e-01, 1.054731543534831e-02, 2.379710066977693e-01, 3.979840344083668e-01, 4.823804240345277e-01, 5.176177330287977e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ak13_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ak13", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.435566324835988e-06, -7.015911979704886e-06, -7.941223942383508e-06, -9.484140513573722e-06, -1.222707408948143e-05, -1.756969760088147e-05, -2.941600061560862e-05, -6.093493276472206e-05, -1.687149391108590e-04, -6.769062827142056e-04, -3.785940126461178e-03, -1.301385819304919e-02, -2.036237387833809e-02, -5.487599842232788e-02, -2.663646418318171e-01, -2.574746454115197e+00, -5.411150806018145e+01, -2.904563517955706e+03, -5.507341760013603e+05, -6.568057899727309e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
