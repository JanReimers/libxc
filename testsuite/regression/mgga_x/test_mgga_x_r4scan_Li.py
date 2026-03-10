
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_r4scan_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r4scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.037410250462186e+00, -1.413069449069496e+00, -3.260244393563159e-01, -1.840367849321235e-01, -7.184056172969112e-02, -5.937081563683977e-03, -1.442334923071038e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_r4scan_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r4scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.669849803065873e+00, -2.672334538115724e+00, -1.827711850056424e+00, -1.829382592154799e+00, -2.559527083288817e-01, -3.063334379178974e-01, -2.430363744277021e-01, 3.100805914243472e-01, -8.163572429527081e-02, 3.397593803473389e-03, -9.520561243177409e-03, 3.236239318653293e-01, -4.692758558044224e-05, -1.694065894508601e-21]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r4scan_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r4scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.199738153658101e-04, 0.000000000000000e+00, -2.191860742504986e-04, -8.580655967056446e-04, 0.000000000000000e+00, -8.543053436078884e-04, -2.592110331075088e-01, 0.000000000000000e+00, -1.905499243838105e-01, -3.546015311365693e+00, 0.000000000000000e+00, -8.201847943569825e+03, -9.459806665932342e+01, 0.000000000000000e+00, -7.088048681692915e+06, 2.042826382252246e+01, 0.000000000000000e+00, -7.332775467523715e+03, 3.271620982293099e+04, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_r4scan_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_r4scan", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.179023285427562e-02, 1.177999211349683e-02, 1.569416248456439e-02, 1.566797433498272e-02, 6.521663766943839e-02, 4.877112637939472e-02, 1.383417678732403e-01, 1.051097882968201e-01, 2.434745506386621e-01, 2.898769345982530e-03, 1.087234738715994e-10, 1.069075487569283e-01, 1.230165766265162e-19, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
