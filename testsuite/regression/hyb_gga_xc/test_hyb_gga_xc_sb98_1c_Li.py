
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_sb98_1c_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1c", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.518706791157645e+00, -1.087920020445172e+00, -3.617653195061343e-01, -1.422699779431706e-01, -6.834042625491676e-02, -1.393602877045109e-02, -2.712755042298165e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_sb98_1c_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1c", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.936479192580184e+00, -1.938053642068116e+00, -1.332985516948278e+00, -1.333995635504181e+00, -3.203359152485808e-01, -3.208475843224075e-01, -1.866458430326668e-01, 3.314860561925923e-01, -5.538315192393485e-02, 2.182888839291607e-01, -1.936458529245463e-02, -1.878100050260203e-02, -5.219718165277564e-04, 8.291780424540644e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_sb98_1c_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_sb98_1c", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.191717304550109e-04, 0.000000000000000e+00, -1.187336090914199e-04, -5.417686034298845e-04, 0.000000000000000e+00, -5.398296304571116e-04, -7.912201919663053e-02, 0.000000000000000e+00, -7.885843331593138e-02, -4.728725221499818e-01, 0.000000000000000e+00, 5.112745675197098e+01, -7.763077201052003e+01, 0.000000000000000e+00, 6.112568474893179e+03, -1.666469860882784e-01, 0.000000000000000e+00, -7.599588390672549e-02, -2.584805869991110e+00, 0.000000000000000e+00, 1.097822262093087e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
