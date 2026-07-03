
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_sregtm_v2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654456665137250e+00, -4.561794241986297e+00, -4.432018871879484e+00, -4.252390129499655e+00, -4.007927729348583e+00, -3.683221337126169e+00, -3.266684917666493e+00, -2.758102011704932e+00, -2.177944876323392e+00, -1.568784341038654e+00, -9.972504937544436e-01, -6.678969073637723e-01, -5.602931306437205e-01, -4.779073581222549e-01, -3.429367262825015e-01, -2.093289670013863e-01, -1.087746829215935e-01, -4.828816056074505e-02, -1.774529397069893e-02, -4.666581678185210e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_sregtm_v2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.061464719311410e+00, -5.932223624534872e+00, -5.750838253373718e+00, -5.498996169966048e+00, -5.154692767269369e+00, -4.694326126823674e+00, -4.098266595729806e+00, -3.362548846148236e+00, -2.520638274856673e+00, -1.679106627290296e+00, -1.082014494080491e+00, -7.612381713955230e-01, -7.446776293902608e-01, -5.847150536620805e-01, -3.777290418823087e-01, -2.057505026181839e-01, -9.238417786956937e-02, -3.246334074135494e-02, -9.883714843649782e-03, -2.420244623168649e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.461321115915699e-06, -2.725789629897961e-06, -3.151808894887535e-06, -3.871670161229622e-06, -5.172182041994693e-06, -7.749088974265667e-06, -1.353623133463288e-05, -2.886444960060258e-05, -7.883586275608049e-05, -2.820584238648314e-04, -7.755261530989433e-04, -8.848263631635579e-04, -1.336978103990847e-02, -4.965402493725726e-02, -1.366672115977397e-01, -6.324329510557944e-01, -5.556916181632127e+00, -1.106056734525990e+02, -5.835957036873509e+03, -1.268539878334481e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v2_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.072637255394412e-03, 2.159199772392596e-03, 2.286215059613534e-03, 2.473926060788710e-03, 2.753760771928197e-03, 3.174861680695341e-03, 3.813270907834424e-03, 4.779563043550907e-03, 6.183462189834114e-03, 7.549931472369657e-03, 1.368195923661136e-03, -1.030317236067420e-02, 1.338434287099607e-02, 4.743296184560940e-02, 4.065421664115377e-02, 3.054213447512034e-02, 2.260264423014159e-02, 1.496466209596019e-02, 7.362241342178687e-03, 2.256545255722765e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
