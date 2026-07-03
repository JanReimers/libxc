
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.691442202079509e-02, -6.589510520246497e-02, -6.443326977731763e-02, -6.233951031862867e-02, -5.934663734292970e-02, -5.508346878250165e-02, -4.905551711960357e-02, -4.069365609119999e-02, -2.975139738820121e-02, -1.801562145924554e-02, -1.352213373471051e-02, -4.445713856747385e-02, -5.318095379625754e-02, -3.821230320503867e-02, -2.164302994919701e-02, -7.187806373545991e-03, -7.821644070177755e-04, -1.439956905002412e-05, -2.042034632967343e-08, -7.999284286179520e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.317821346097611e-01, -1.308499360558626e-01, -1.294986221496675e-01, -1.275318444687600e-01, -1.246505686255842e-01, -1.203835453023575e-01, -1.139474217715536e-01, -1.039507331367252e-01, -8.795378576184129e-02, -6.444543276452160e-02, -5.216106449453498e-02, -8.767776245870235e-02, -8.172529587672159e-02, -7.814223432588639e-02, -6.158580615023519e-02, -2.965873503990962e-02, -4.239992615829384e-03, -8.719946518416494e-05, -1.288458679147151e-07, -5.195450450181046e-12]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.789314822725370e-07, 7.246116537999754e-07, 7.955388960443973e-07, 9.093302906444730e-07, 1.100515846354187e-06, 1.443094999834918e-06, 2.113329847192614e-06, 3.584087986056176e-06, 7.290299350678642e-06, 1.863377600270487e-05, 1.028861107210741e-04, 3.256660611625036e-03, 8.831021289629950e-03, 1.392884327462360e-02, 3.698981344598366e-02, 1.210601259660151e-01, 2.362158986467229e-01, 1.615283578940220e-01, 2.832189468755118e-02, 8.791670528159052e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
