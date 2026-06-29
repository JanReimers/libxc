
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_hltapw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_hltapw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.143203167728350e-01, -1.138469935916616e-01, -1.131676312796268e-01, -1.121936591472505e-01, -1.107998121781202e-01, -1.088105931787706e-01, -1.059836198099030e-01, -1.019915041255350e-01, -9.641137385182647e-02, -8.878394023545534e-02, -7.918576326082152e-02, -7.020545128325266e-02, -6.388944309701163e-02, -5.892270834024774e-02, -5.189786202965785e-02, -4.206807689391279e-02, -2.997523978387778e-02, -1.715620258123034e-02, -6.782257182220799e-03, -1.499512307883724e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_hltapw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_hltapw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.191074882116036e-01, -1.186296770494166e-01, -1.179437908879575e-01, -1.169602944067289e-01, -1.155524591287113e-01, -1.135425266246713e-01, -1.106845394323236e-01, -1.066453023923039e-01, -1.009922899538792e-01, -9.325066471240254e-02, -8.348187948486566e-02, -7.431124332341722e-02, -6.784158355716002e-02, -6.274145053174621e-02, -5.550697261988987e-02, -4.533405456282950e-02, -3.270004618863046e-02, -1.904843930359375e-02, -7.677844393355507e-03, -1.725123437918805e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_hltapw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_hltapw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_hltapw_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_hltapw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.168491800223901e-04, -1.169278997855439e-04, -1.170437639453991e-04, -1.172111943731298e-04, -1.174418015842240e-04, -1.177249370650080e-04, -1.179777025516757e-04, -1.179562156716480e-04, -1.172770146384998e-04, -1.169641332517052e-04, -1.350601642662152e-04, -3.576963653344542e-04, -1.573951413861571e-03, -2.231968220714165e-03, -2.239337580210023e-03, -2.228974713218607e-03, -2.100205892802309e-03, -1.649825831412134e-03, -8.610000521912996e-04, -2.316408961749884e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
