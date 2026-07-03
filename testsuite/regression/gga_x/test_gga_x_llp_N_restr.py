
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_llp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_llp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.318582841989024e+00, -4.236785985241661e+00, -4.122255809366272e+00, -3.963784414498315e+00, -3.748225136601262e+00, -3.462117473499549e+00, -3.095476906486527e+00, -2.648513955402227e+00, -2.140176363561648e+00, -1.609758371775291e+00, -1.083373587952958e+00, -6.670362780463874e-01, -5.644607958662935e-01, -4.738598528890789e-01, -3.495356566986348e-01, -2.312740660333137e-01, -1.443129532726856e-01, -8.875338079616400e-02, -5.685552252246295e-02, -3.937097036830788e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_llp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_llp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.383361238743616e+00, -5.269708538021585e+00, -5.110423569365073e+00, -4.889719150631878e+00, -4.588892434279725e+00, -4.188422912579657e+00, -3.673130635108775e+00, -3.042114670773580e+00, -2.324943990000161e+00, -1.603797591389250e+00, -1.030249792534976e+00, -8.024039177014779e-01, -7.151445055016377e-01, -5.582161658154015e-01, -3.647283227030320e-01, -1.970803345197855e-01, -9.238908459825552e-02, -3.999174754566733e-02, -1.568286104044782e-02, -6.458424946294089e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_llp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_llp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.020987137553881e-06, -4.335680324654689e-06, -4.830324678260892e-06, -5.638210120149233e-06, -7.031700779964241e-06, -9.628349858477443e-06, -1.502182580134825e-05, -2.804727444248692e-05, -6.669870364428213e-05, -2.183244471338810e-04, -1.103329274123618e-03, -6.979371856052077e-03, -1.392049645147511e-02, -2.734310747286730e-02, -9.546914400780013e-02, -5.959070138811886e-01, -6.780837172757177e+00, -1.765436291544021e+02, -1.636993109692773e+04, -9.733661471912006e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
