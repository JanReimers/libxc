
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_acggap_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acggap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.691442202079506e-02, -6.589510520246496e-02, -6.443326977731761e-02, -6.233951031862860e-02, -5.934663734292965e-02, -5.508346878250163e-02, -4.905551711960356e-02, -4.069365609119995e-02, -2.975139738820119e-02, -1.801562145924553e-02, -1.352213373471051e-02, -4.445713856747384e-02, -5.318095379625754e-02, -3.821230320503866e-02, -2.164302994919700e-02, -7.187806373545998e-03, -7.821644070177720e-04, -1.439956905002412e-05, -2.042034632967343e-08, -7.999284286179520e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_acggap_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acggap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.317821346097610e-01, -1.308499360558625e-01, -1.294986221496674e-01, -1.275318444687598e-01, -1.246505686255841e-01, -1.203835453023574e-01, -1.139474217715536e-01, -1.039507331367251e-01, -8.795378576184124e-02, -6.444543276452153e-02, -5.216106449453500e-02, -8.767776245870233e-02, -8.172529587672157e-02, -7.814223432588641e-02, -6.158580615023521e-02, -2.965873503990968e-02, -4.239992615829406e-03, -8.719946518417592e-05, -1.288458679179621e-07, -5.195450472653845e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_acggap_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_acggap", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.789314822725373e-07, 7.246116537999758e-07, 7.955388960443976e-07, 9.093302906444725e-07, 1.100515846354187e-06, 1.443094999834919e-06, 2.113329847192613e-06, 3.584087986056173e-06, 7.290299350678638e-06, 1.863377600270487e-05, 1.028861107210741e-04, 3.256660611625039e-03, 8.831021289629948e-03, 1.392884327462361e-02, 3.698981344598366e-02, 1.210601259660152e-01, 2.362158986467237e-01, 1.615283578940424e-01, 2.832189468657819e-02, 8.791667689229909e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
