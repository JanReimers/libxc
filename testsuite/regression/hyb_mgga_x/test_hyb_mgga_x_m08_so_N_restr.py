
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.066696005508478e+00, -1.034602350773266e+00, -9.998196383217421e-01, -9.716199166255790e-01, -9.671650204504457e-01, -9.983465646891705e-01, -1.018541733836201e+00, -9.410391773139449e-01, -1.011467215994331e+00, -9.795165229338579e-01, -6.517377705327860e-01, -3.148924163293045e-01, -2.325309266480526e-01, -1.943136221835013e-01, -2.052311708946783e-01, -1.383046678190841e-01, -7.830190167351872e-02, -2.928858102478689e-02, -5.785666732761242e-03, -6.377552629800237e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.447585539428353e+00, -1.160486730617256e+00, -7.692623364200077e-01, -2.857230078050699e-01, 1.684123350398082e-01, 2.393916481816254e-01, -4.422449208120512e-01, -7.536226395386065e-01, 1.917331347178892e-01, -7.476374319413281e-01, -5.495162997215999e-01, -2.930854056396614e-01, -1.162989551423832e-01, -4.951179864502253e-02, -1.282952241756357e-01, -1.567326054404552e-01, -4.828613655775045e-02, -4.143081356709343e-02, -7.754149776549900e-03, -8.503986402927142e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.560538616535195e-05, -1.641518219066749e-05, -1.751974430804331e-05, -1.891997638862530e-05, -2.033806069444482e-05, -2.053344029971556e-05, -1.584900919072227e-05, -3.695363889066702e-06, -3.633136632057400e-05, -2.573995156862356e-04, -1.019679537960257e-03, -1.183373950253552e-02, -6.339819963731142e-04, -3.842477049110045e-03, -1.206578031613719e-01, -2.546900838114185e-01, -2.057773160979905e+00, 4.190792265762068e+00, 7.552282079440118e+00, 8.485183757419028e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.611820771719932e-02, 2.975886091164477e-02, 2.048454273258346e-02, 7.790484035005261e-03, -6.813959707641404e-03, -1.637858838837255e-02, -1.095797552806868e-02, -1.106709664156187e-02, -3.206320935032691e-02, 2.127997587880014e-03, 1.992347074175836e-03, 1.803588467263464e-03, -7.647880978005454e-02, -1.164457580264339e-01, -1.073097486963921e-02, 1.357426260263010e-02, -1.985583679545190e-02, 4.530287529196417e-04, 1.171824180508701e-05, 1.864353826302092e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
