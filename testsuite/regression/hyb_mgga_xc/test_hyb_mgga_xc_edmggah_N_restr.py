
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_edmggah_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_edmggah", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.621962886393633e+00, -2.630133609785520e+00, -2.633926814451787e+00, -2.635276500060570e+00, -2.621697499253991e+00, -2.550096430830504e+00, -2.374435733367382e+00, -2.093334146666396e+00, -1.741879778027526e+00, -1.369603499249165e+00, -9.974423819702638e-01, -5.907800915421274e-01, -4.501187812326762e-01, -3.944426183362930e-01, -3.092830510138685e-01, -2.214208969565270e-01, -1.452117498787026e-01, -8.833451217307177e-02, -5.420070016131515e-02, -3.602773850087222e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_edmggah_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_edmggah", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.776340272505387e+00, -3.838704051689467e+00, -3.947237393765981e+00, -4.080638110332555e+00, -4.106203316072044e+00, -3.844426777160307e+00, -3.351109832963177e+00, -2.747059409701995e+00, -2.070821437389570e+00, -1.436802342556740e+00, -9.639372673638560e-01, -7.435806170868656e-01, -6.799892073834140e-01, -5.395786351376120e-01, -3.537529864172483e-01, -2.185318398968020e-01, -1.270379759582381e-01, -5.631318421327497e-02, -2.613831234730594e-02, -1.380227994426253e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_edmggah_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_edmggah", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.512679697361028e-07, 2.360228025141784e-08, -3.372712007310339e-07, -1.285989486132668e-06, -3.302111162622062e-06, -6.319752582116266e-06, -1.064475570475874e-05, -2.064924579481088e-05, -5.055660718498757e-05, -1.449537754094697e-04, -5.027981317239467e-04, -3.507663730703145e-03, -5.100819010334681e-03, -1.358325541393157e-02, -4.858869590802096e-02, -1.473069795627002e-01, -1.540735232398270e+00, -9.983614715591914e+01, -8.688595764220281e+03, -4.821794938213934e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_edmggah_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_edmggah", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.079227048491265e-05, -1.115556909236165e-04, -2.303888235123198e-04, -4.864867729111618e-04, -9.024051823415772e-04, -1.286178979483510e-03, -1.511945807082796e-03, -1.781787253898367e-03, -2.188597388137469e-03, -2.614637560599720e-03, -3.451173997074225e-03, -7.288288176687744e-03, -7.746874914825022e-03, -1.049544855703064e-02, -1.360109679027144e-02, -1.360093749214418e-02, -1.014600689892025e-02, -6.543062357517163e-03, -4.963205638699152e-03, -3.723194667141893e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_edmggah_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_edmggah", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.276474181783528e-05, 1.594050451861111e-04, 6.183673635249327e-04, 1.617657887289215e-03, 3.241772023252039e-03, 4.712051962287650e-03, 5.502969873860487e-03, 6.373107608572766e-03, 7.569336453917044e-03, 8.284842674310764e-03, 9.399234273853979e-03, 2.208883512216948e-02, 2.246216356936094e-02, 3.071879742393252e-02, 3.738751163480886e-02, 2.999273382351546e-02, 2.349638577195602e-02, 2.589244541873136e-02, 1.985282255479652e-02, 1.489277866856757e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
