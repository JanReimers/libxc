
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pw91_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.027535286241965e-02, -6.929888353261000e-02, -6.789761479684676e-02, -6.588856648755867e-02, -6.301184198923500e-02, -5.890134296704483e-02, -5.305354467124094e-02, -4.483407988691947e-02, -3.375014273456594e-02, -2.107325768127759e-02, -1.533835303091559e-02, -4.462142944888309e-02, -5.294945340684368e-02, -3.798433154585115e-02, -2.105059596764883e-02, -6.018973391959496e-03, -4.156174558965671e-04, -4.358736228723264e-06, -4.220997556255573e-09, -1.337037577008038e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pw91_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.290134443130433e-01, -1.281322121114686e-01, -1.268603053996102e-01, -1.250210611918589e-01, -1.223528609394973e-01, -1.184598085206533e-01, -1.127179624275418e-01, -1.040696181542310e-01, -9.057128981393936e-02, -6.990129697212824e-02, -5.667207599568180e-02, -8.655267963967242e-02, -8.158072655125397e-02, -7.741736821854682e-02, -6.087992944207461e-02, -2.679919117739417e-02, -2.457827391120491e-03, -2.790867970363133e-05, -2.759985076869886e-08, -8.845637121694138e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pw91_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.025200953294756e-07, 6.432366680439293e-07, 7.065492316718673e-07, 8.083644906553268e-07, 9.801132356294079e-07, 1.290063563271768e-06, 1.904717228976289e-06, 3.290816479414944e-06, 6.982176261634429e-06, 1.923974924354126e-05, 1.081226808358400e-04, 3.114179881696945e-03, 8.802846780089928e-03, 1.356329315499820e-02, 3.620911521302638e-02, 1.093668087318527e-01, 1.363820231142953e-01, 5.180426456104054e-02, 6.125717533587820e-03, 1.507702321233009e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
