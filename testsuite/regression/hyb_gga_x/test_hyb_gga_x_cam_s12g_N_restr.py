
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_x_cam_s12g_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_cam_s12g", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.036124342043435e+00, -3.951427519795353e+00, -3.833024098785098e+00, -3.669619997871439e+00, -3.448350752659519e+00, -3.157062154320205e+00, -2.789481848622509e+00, -2.353335634173982e+00, -1.872123646410714e+00, -1.363534071082892e+00, -8.572466692265339e-01, -4.852548609935390e-01, -4.087179855792338e-01, -3.295477650442363e-01, -2.429806056121695e-01, -1.586056455663012e-01, -7.987631802007177e-02, -2.685511571749014e-02, -5.596939692566257e-03, -6.190434310480782e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_x_cam_s12g_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_cam_s12g", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.321818089621146e+00, -5.198128087212341e+00, -5.023785072709899e+00, -4.780136105380630e+00, -4.443760408829760e+00, -3.987858908402502e+00, -3.390025543321886e+00, -2.664043990921033e+00, -1.933482856509114e+00, -1.360725758660557e+00, -8.620859042867568e-01, -6.180085949611840e-01, -5.562655161142778e-01, -3.954647863419511e-01, -2.321364778768917e-01, -1.560500103766957e-01, -9.556045046527425e-02, -3.530763684248116e-02, -7.457681824227549e-03, -8.253842701171070e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_x_cam_s12g_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_cam_s12g", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.595585644494756e-06, -1.819803563920904e-06, -2.194569284949233e-06, -2.860990488682721e-06, -4.149844428120012e-06, -6.927045254597272e-06, -1.369706128708563e-05, -3.192715172816603e-05, -8.116409566714001e-05, -2.128732850468585e-04, -8.706069444733047e-04, -4.215514842943913e-03, -2.477466800830735e-03, -2.054384762037042e-02, -9.069990975522838e-02, -3.014212843953717e-01, -7.468393583845736e-01, -1.130484936869175e+00, -1.341359954637713e+00, -1.480316675265308e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
