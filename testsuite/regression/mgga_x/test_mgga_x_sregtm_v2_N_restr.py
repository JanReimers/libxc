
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.654456665137252e+00, -4.561794241986298e+00, -4.432018871879483e+00, -4.252390129499653e+00, -4.007927729348585e+00, -3.683221337126169e+00, -3.266684917666491e+00, -2.758102011704934e+00, -2.177944876323394e+00, -1.568784341038654e+00, -9.972504937544441e-01, -6.678969073637724e-01, -5.602931306437208e-01, -4.779073581222549e-01, -3.429367262825015e-01, -2.093289670013865e-01, -1.087746829215935e-01, -4.828816056074507e-02, -1.774529397069894e-02, -4.666581678185211e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.061464719311406e+00, -5.932223624534873e+00, -5.750838253373716e+00, -5.498996169966043e+00, -5.154692767269374e+00, -4.694326126823670e+00, -4.098266595729807e+00, -3.362548846148234e+00, -2.520638274856676e+00, -1.679106627290295e+00, -1.082014494080491e+00, -7.612381713955230e-01, -7.446776293902612e-01, -5.847150536620811e-01, -3.777290418823088e-01, -2.057505026181839e-01, -9.238417786956925e-02, -3.246334074135503e-02, -9.883714843649784e-03, -2.420244623168661e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.461321115915685e-06, -2.725789629897928e-06, -3.151808894887590e-06, -3.871670161229674e-06, -5.172182041994590e-06, -7.749088974265814e-06, -1.353623133463277e-05, -2.886444960060301e-05, -7.883586275608065e-05, -2.820584238648313e-04, -7.755261530989429e-04, -8.848263631635594e-04, -1.336978103990842e-02, -4.965402493725721e-02, -1.366672115977399e-01, -6.324329510557950e-01, -5.556916181632135e+00, -1.106056734525990e+02, -5.835957036873520e+03, -1.268539878334478e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.072637255394346e-03, 2.159199772392578e-03, 2.286215059613597e-03, 2.473926060788614e-03, 2.753760771928170e-03, 3.174861680695536e-03, 3.813270907834328e-03, 4.779563043551034e-03, 6.183462189834094e-03, 7.549931472369644e-03, 1.368195923661122e-03, -1.030317236067420e-02, 1.338434287099604e-02, 4.743296184560952e-02, 4.065421664115381e-02, 3.054213447512031e-02, 2.260264423014162e-02, 1.496466209596017e-02, 7.362241342178727e-03, 2.256545255722756e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
