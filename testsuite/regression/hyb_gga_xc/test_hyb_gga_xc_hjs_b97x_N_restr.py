
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_hjs_b97x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b97x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.250481379303442e+00, -3.187292136248792e+00, -3.098762153314785e+00, -2.976158478488528e+00, -2.809177257987858e+00, -2.587156686056153e+00, -2.302012941526536e+00, -1.953783395986643e+00, -1.559028641032001e+00, -1.157524147404629e+00, -7.831802857526732e-01, -5.429128444055261e-01, -4.840409427913419e-01, -3.940552444093213e-01, -2.804211495710605e-01, -1.826808392741616e-01, -1.185093011873700e-01, -5.426602560696647e-02, -1.237471068500858e-02, -1.371867679231181e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_hjs_b97x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b97x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.244655039683899e+00, -4.158291724462861e+00, -4.037119839215491e+00, -3.868936534450290e+00, -3.639062290588797e+00, -3.331611479435965e+00, -2.932676563939051e+00, -2.436297801101746e+00, -1.854517667345108e+00, -1.240584590243730e+00, -7.888788544423658e-01, -7.160155893164775e-01, -6.405327883359986e-01, -5.198416299436571e-01, -3.460582749018659e-01, -1.661028385899044e-01, -9.535584791435839e-02, -6.480273798974376e-02, -1.642247272319819e-02, -1.829050458754645e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_hjs_b97x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_hjs_b97x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.855496824727516e-07, -7.579486584410346e-07, -8.748290067028369e-07, -1.073195029109028e-06, -1.434744692212173e-06, -2.164001465742159e-06, -3.861101415107609e-06, -8.679229676252588e-06, -2.652377578495397e-05, -1.176648323114772e-04, -6.561041162161891e-04, 7.150536524878357e-04, 4.734512493382836e-03, 3.373587478794840e-03, -1.640375058696483e-02, -3.809539313308704e-01, -3.954159268768115e+00, -1.281672458042100e+01, -1.937321145559105e+01, -2.162324628018855e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
