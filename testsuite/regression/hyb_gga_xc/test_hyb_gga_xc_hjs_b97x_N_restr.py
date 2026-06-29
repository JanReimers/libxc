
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.250481379303441e+00, -3.187292136248792e+00, -3.098762153314785e+00, -2.976158478488529e+00, -2.809177257987857e+00, -2.587156686056154e+00, -2.302012941526535e+00, -1.953783395986642e+00, -1.559028641032002e+00, -1.157524147404630e+00, -7.831802857526734e-01, -5.429128444055262e-01, -4.840409427913417e-01, -3.940552444093213e-01, -2.804211495710606e-01, -1.826808392741617e-01, -1.185093011873701e-01, -5.426602560696646e-02, -1.237471068500858e-02, -1.371867679231179e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.244655039683897e+00, -4.158291724462861e+00, -4.037119839215491e+00, -3.868936534450291e+00, -3.639062290588796e+00, -3.331611479435964e+00, -2.932676563939050e+00, -2.436297801101746e+00, -1.854517667345109e+00, -1.240584590243731e+00, -7.888788544423666e-01, -7.160155893164777e-01, -6.405327883359984e-01, -5.198416299436571e-01, -3.460582749018660e-01, -1.661028385899040e-01, -9.535584791435839e-02, -6.480273798974383e-02, -1.642247272319820e-02, -1.829050458754639e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.855496824727525e-07, -7.579486584410347e-07, -8.748290067028386e-07, -1.073195029109029e-06, -1.434744692212170e-06, -2.164001465742160e-06, -3.861101415107614e-06, -8.679229676252598e-06, -2.652377578495399e-05, -1.176648323114771e-04, -6.561041162161846e-04, 7.150536524878374e-04, 4.734512493382840e-03, 3.373587478794836e-03, -1.640375058696480e-02, -3.809539313308731e-01, -3.954159268768116e+00, -1.281672458042060e+01, -1.937321145558560e+01, -2.162324628086819e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
