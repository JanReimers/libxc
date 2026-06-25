
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cam_o3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_o3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.353631506900104e+00, -8.179763472017921e+00, -7.935502036845958e+00, -7.595954166621196e+00, -7.131137410451012e+00, -6.508857235643796e+00, -5.702238678606818e+00, -4.704417117237472e+00, -3.551649547973483e+00, -2.354686979797865e+00, -1.352602390757062e+00, -8.731840234133966e-01, -7.073413117012436e-01, -5.047169100257788e-01, -2.509850815590646e-01, -6.594236968546494e-02, -7.520316438414543e-04, -5.059336535590009e-03, -1.376741466554973e-03, -1.675851232904225e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cam_o3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_o3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.091448197656113e+01, -1.070637280338497e+01, -1.041244572337802e+01, -1.000093275336943e+01, -9.432348681714178e+00, -8.662267327968870e+00, -7.650292355200634e+00, -6.379673889856917e+00, -4.891119434335877e+00, -3.330443063293258e+00, -2.000802146372120e+00, -1.285737463734886e+00, -1.035340022865464e+00, -7.837058945683157e-01, -4.310198510347834e-01, -1.586762987031880e-01, -4.411585914970836e-02, -6.812987245173858e-03, -1.802980450856858e-03, -2.221244889982881e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cam_o3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_o3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.299909954610063e-06, -4.310436729655051e-06, -4.324461737588322e-06, -4.341760610552698e-06, -4.358960363845413e-06, -4.362127246704348e-06, -4.300870898533009e-06, -3.976609167245168e-06, -2.359237512706187e-06, 8.750398909665416e-06, 1.116580874952629e-04, -8.710662974212649e-04, -1.066793136156528e-02, 8.326204292973234e-04, 1.935861497168354e-02, 2.367945361291980e-01, 3.430396052051829e+00, 4.248367882967107e+00, 3.011733374426085e-10, -4.960795100642026e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
