
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m08_so_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_so", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.066696005508500e+00, -1.034602350773295e+00, -9.998196383217488e-01, -9.716199166255518e-01, -9.671650204504331e-01, -9.983465646891676e-01, -1.018541733836200e+00, -9.410391773139440e-01, -1.011467215994330e+00, -9.795165229338606e-01, -6.517377705327894e-01, -3.148924163293067e-01, -2.325309266480527e-01, -1.943136221835013e-01, -2.052311708946778e-01, -1.383046678190835e-01, -7.830190167351493e-02, -2.928858102478709e-02, -5.785666732761395e-03, -6.377552629800430e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m08_so_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_so", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.447585539428364e+00, -1.160486730617220e+00, -7.692623364200143e-01, -2.857230078050998e-01, 1.684123350398087e-01, 2.393916481816760e-01, -4.422449208120415e-01, -7.536226395386137e-01, 1.917331347178979e-01, -7.476374319413365e-01, -5.495162997216139e-01, -2.930854056396808e-01, -1.162989551423838e-01, -4.951179864502203e-02, -1.282952241756325e-01, -1.567326054404456e-01, -4.828613655773233e-02, -4.143081356708546e-02, -7.754149776553140e-03, -8.503986402926414e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m08_so_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_so", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.560538616535197e-05, -1.641518219066749e-05, -1.751974430804333e-05, -1.891997638862527e-05, -2.033806069444482e-05, -2.053344029971556e-05, -1.584900919072229e-05, -3.695363889066712e-06, -3.633136632057402e-05, -2.573995156862358e-04, -1.019679537960257e-03, -1.183373950253555e-02, -6.339819963731145e-04, -3.842477049110044e-03, -1.206578031613718e-01, -2.546900838114176e-01, -2.057773160979843e+00, 4.190792265761993e+00, 7.552282079435341e+00, 8.485183757391827e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m08_so_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m08_so", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.611820771719865e-02, 2.975886091164391e-02, 2.048454273258375e-02, 7.790484035005821e-03, -6.813959707640533e-03, -1.637858838837389e-02, -1.095797552806853e-02, -1.106709664156185e-02, -3.206320935032721e-02, 2.127997587879992e-03, 1.992347074176710e-03, 1.803588467264070e-03, -7.647880978005424e-02, -1.164457580264344e-01, -1.073097486963959e-02, 1.357426260263239e-02, -1.985583679546707e-02, 4.530287529285554e-04, 1.171824180447262e-05, 1.864353845326442e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
