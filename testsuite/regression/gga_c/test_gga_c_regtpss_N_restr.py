
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_regtpss_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_regtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.438110815935018e-02, -6.334255486497689e-02, -6.185369599288686e-02, -5.972247777171619e-02, -5.667892151922425e-02, -5.235052097504762e-02, -4.624870104518797e-02, -3.783732713457141e-02, -2.698863406192509e-02, -1.573388914067257e-02, -1.181040800662525e-02, -4.387086449794492e-02, -5.305167564348421e-02, -3.772602381789682e-02, -2.080104684249998e-02, -6.380561901197589e-03, -5.867522101150914e-04, -9.333129892274278e-06, -1.205872555672463e-08, -4.176183595987204e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_regtpss_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_regtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.322859556955815e-01, -1.313211166858839e-01, -1.299204527731229e-01, -1.278773630741617e-01, -1.248741775800916e-01, -1.204032367903900e-01, -1.136048527831501e-01, -1.029250387229074e-01, -8.566817511093219e-02, -6.066330771928735e-02, -4.879872752533142e-02, -8.855868376746823e-02, -8.218770879263498e-02, -7.897614055930618e-02, -6.181355580101123e-02, -2.797708781544920e-02, -3.353049694279544e-03, -5.865951298461060e-05, -7.845165227317849e-08, -2.761228024061267e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_regtpss_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_regtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.172424224027566e-07, 7.652882611441904e-07, 8.398347338950829e-07, 9.592956218640373e-07, 1.159627222180355e-06, 1.517409210762775e-06, 2.213036058778497e-06, 3.720048844769748e-06, 7.413115057856867e-06, 1.818216083172495e-05, 9.927304862549311e-05, 3.396025616515386e-03, 9.087736614454073e-03, 1.449070022588161e-02, 3.813864553434271e-02, 1.163854531900357e-01, 1.892115001319460e-01, 1.103703905831161e-01, 1.749329092069402e-02, 4.709212823233457e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
