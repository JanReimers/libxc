
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b5050lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b5050lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.220771631079036e+00, -2.179469059367238e+00, -2.121615186040833e+00, -2.041516428934346e+00, -1.932459856845701e+00, -1.787489679583440e+00, -1.601230619930372e+00, -1.373098251592546e+00, -1.111290066794647e+00, -8.338439158236642e-01, -5.635472324226027e-01, -3.771828690720533e-01, -3.266293325725638e-01, -2.739359373735061e-01, -1.987214366375099e-01, -1.196736012301761e-01, -6.220162320452972e-02, -4.485229565637203e-02, -2.631923302791095e-02, -1.725207993731324e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b5050lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b5050lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.782282064023518e+00, -2.725497589838787e+00, -2.645917841746226e+00, -2.535661713429416e+00, -2.385400650450341e+00, -2.185420301346594e+00, -1.928233260884331e+00, -1.613647369605633e+00, -1.257165776435420e+00, -9.014042042507044e-01, -6.126664323909223e-01, -4.632866581966817e-01, -4.133337982087633e-01, -3.354080903679605e-01, -2.383719134740130e-01, -1.523177254779021e-01, -7.899669660813959e-02, -2.580697474494491e-02, -9.022660392263257e-03, -3.066665357510831e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b5050lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b5050lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.692799156180490e-06, -1.823984649968480e-06, -2.029912414507024e-06, -2.365566840340264e-06, -2.942691770115908e-06, -4.012575687182747e-06, -6.215095620654345e-06, -1.144563336414734e-05, -2.641936586731065e-05, -8.024556824424089e-05, -3.512463338010221e-04, -2.405319878242202e-03, -4.823337467687669e-03, -8.429342122252532e-03, -2.107194915517967e-02, -2.085094932909426e-02, 4.944570142983076e-01, -7.220440283846952e+01, -7.088684454812366e+03, -4.214909761481759e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
