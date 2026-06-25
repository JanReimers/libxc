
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.621962886393632e+00, -2.630133609785519e+00, -2.633926814451787e+00, -2.635276500060570e+00, -2.621697499253991e+00, -2.550096430830504e+00, -2.374435733367382e+00, -2.093334146666397e+00, -1.741879778027527e+00, -1.369603499249165e+00, -9.974423819702642e-01, -5.907800915421274e-01, -4.501187812326762e-01, -3.944426183362931e-01, -3.092830510138686e-01, -2.214208969565271e-01, -1.452117498787027e-01, -8.833451217307180e-02, -5.420070016131517e-02, -3.602773850087225e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.776340272505387e+00, -3.838704051689466e+00, -3.947237393765981e+00, -4.080638110332555e+00, -4.106203316072045e+00, -3.844426777160308e+00, -3.351109832963178e+00, -2.747059409701996e+00, -2.070821437389571e+00, -1.436802342556740e+00, -9.639372673638567e-01, -7.435806170868657e-01, -6.799892073834141e-01, -5.395786351376122e-01, -3.537529864172483e-01, -2.185318398968020e-01, -1.270379759582381e-01, -5.631318421327500e-02, -2.613831234730595e-02, -1.380227994426253e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.512679697361029e-07, 2.360228025141784e-08, -3.372712007310345e-07, -1.285989486132669e-06, -3.302111162622062e-06, -6.319752582116273e-06, -1.064475570475876e-05, -2.064924579481091e-05, -5.055660718498761e-05, -1.449537754094698e-04, -5.027981317239473e-04, -3.507663730703150e-03, -5.100819010334689e-03, -1.358325541393162e-02, -4.858869590802104e-02, -1.473069795627011e-01, -1.540735232398279e+00, -9.983614715591921e+01, -8.688595764220290e+03, -4.821794938213938e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.079227048491253e-05, -1.115556909236166e-04, -2.303888235123196e-04, -4.864867729111621e-04, -9.024051823415775e-04, -1.286178979483512e-03, -1.511945807082798e-03, -1.781787253898370e-03, -2.188597388137471e-03, -2.614637560599722e-03, -3.451173997074228e-03, -7.288288176687748e-03, -7.746874914825027e-03, -1.049544855703065e-02, -1.360109679027144e-02, -1.360093749214420e-02, -1.014600689892025e-02, -6.543062357517168e-03, -4.963205638699155e-03, -3.723194667141897e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.276474181783566e-05, 1.594050451861114e-04, 6.183673635249320e-04, 1.617657887289217e-03, 3.241772023252040e-03, 4.712051962287656e-03, 5.502969873860496e-03, 6.373107608572777e-03, 7.569336453917051e-03, 8.284842674310773e-03, 9.399234273853991e-03, 2.208883512216950e-02, 2.246216356936097e-02, 3.071879742393258e-02, 3.738751163480888e-02, 2.999273382351554e-02, 2.349638577195606e-02, 2.589244541873138e-02, 1.985282255479654e-02, 1.489277866856759e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
