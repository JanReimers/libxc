
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_th3_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.514487064355154e+00, -4.421830196091109e+00, -4.292356933648771e+00, -4.113773109150935e+00, -3.872068798519670e+00, -3.553860312712368e+00, -3.151590057464968e+00, -2.672509724658268e+00, -2.149343751667834e+00, -1.635188799977872e+00, -1.115641158671991e+00, -7.112865380137946e-01, -6.155326258287602e-01, -5.111926854710641e-01, -3.756044452495413e-01, -2.491143611697810e-01, -1.583112654395627e-01, -1.046499740500605e-01, -7.468753938357131e-02, -5.434493270246998e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_th3_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.092203466059293e+00, -5.958355893407690e+00, -5.770140305867186e+00, -5.508172284079907e+00, -5.148979720469358e+00, -4.667190902674148e+00, -4.041512530567453e+00, -3.267014491294613e+00, -2.377322268896753e+00, -1.492332000921988e+00, -9.483737191782386e-01, -8.910876298611253e-01, -7.962526031088916e-01, -6.251462981753483e-01, -4.112878543519191e-01, -2.181038424571794e-01, -8.376353070234466e-02, -1.194173571005324e-02, 1.659799670400526e-02, 2.418097428433510e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_th3_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_th3", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.613286397831888e-07, 6.027975171580383e-07, 4.902490852320515e-07, 2.588139341122174e-07, -2.560798749405636e-07, -1.515989968070913e-06, -4.988422411582709e-06, -1.613748067214705e-05, -5.970438781416365e-05, -2.741845325306766e-04, -1.427748974519882e-03, -3.744794228442049e-03, -6.181615380620046e-03, -1.764019665213543e-02, -7.762425825993546e-02, -5.956804294844258e-01, -8.817122612628436e+00, -3.048076836935684e+02, -3.449063224519222e+04, -2.273051998665722e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
