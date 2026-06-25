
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.220771631079035e+00, -2.179469059367239e+00, -2.121615186040833e+00, -2.041516428934346e+00, -1.932459856845701e+00, -1.787489679583440e+00, -1.601230619930372e+00, -1.373098251592547e+00, -1.111290066794647e+00, -8.338439158236645e-01, -5.635472324226027e-01, -3.771828690720533e-01, -3.266293325725638e-01, -2.739359373735061e-01, -1.987214366375100e-01, -1.196736012301761e-01, -6.220162320452975e-02, -4.485229565637202e-02, -2.631923302791095e-02, -1.725207993731324e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.782282064023518e+00, -2.725497589838788e+00, -2.645917841746226e+00, -2.535661713429416e+00, -2.385400650450341e+00, -2.185420301346594e+00, -1.928233260884331e+00, -1.613647369605633e+00, -1.257165776435420e+00, -9.014042042507042e-01, -6.126664323909224e-01, -4.632866581966817e-01, -4.133337982087633e-01, -3.354080903679605e-01, -2.383719134740130e-01, -1.523177254779020e-01, -7.899669660813960e-02, -2.580697474494492e-02, -9.022660392263257e-03, -3.066665357510816e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.692799156180489e-06, -1.823984649968480e-06, -2.029912414507024e-06, -2.365566840340264e-06, -2.942691770115907e-06, -4.012575687182747e-06, -6.215095620654345e-06, -1.144563336414734e-05, -2.641936586731064e-05, -8.024556824424089e-05, -3.512463338010222e-04, -2.405319878242200e-03, -4.823337467687668e-03, -8.429342122252529e-03, -2.107194915517967e-02, -2.085094932909409e-02, 4.944570142983093e-01, -7.220440283846949e+01, -7.088684454812370e+03, -4.214909761481756e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
