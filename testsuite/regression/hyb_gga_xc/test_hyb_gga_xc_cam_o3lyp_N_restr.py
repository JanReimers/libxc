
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.353631506900104e+00, -8.179763472017921e+00, -7.935502036845960e+00, -7.595954166621194e+00, -7.131137410451016e+00, -6.508857235643799e+00, -5.702238678606816e+00, -4.704417117237473e+00, -3.551649547973482e+00, -2.354686979797865e+00, -1.352602390757063e+00, -8.731840234133970e-01, -7.073413117012440e-01, -5.047169100257788e-01, -2.509850815590646e-01, -6.594236968546496e-02, -7.520316438415185e-04, -5.059336535590013e-03, -1.376741466554973e-03, -1.675851232904227e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.091448197656112e+01, -1.070637280338497e+01, -1.041244572337803e+01, -1.000093275336943e+01, -9.432348681714210e+00, -8.662267327968877e+00, -7.650292355200627e+00, -6.379673889856925e+00, -4.891119434335873e+00, -3.330443063293256e+00, -2.000802146372123e+00, -1.285737463734887e+00, -1.035340022865465e+00, -7.837058945683162e-01, -4.310198510347832e-01, -1.586762987031880e-01, -4.411585914970848e-02, -6.812987245173863e-03, -1.802980450856857e-03, -2.221244889982882e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.299909954610071e-06, -4.310436729655044e-06, -4.324461737588403e-06, -4.341760610552762e-06, -4.358960363845144e-06, -4.362127246704151e-06, -4.300870898533087e-06, -3.976609167244576e-06, -2.359237512706468e-06, 8.750398909664438e-06, 1.116580874952660e-04, -8.710662974212928e-04, -1.066793136156523e-02, 8.326204292973685e-04, 1.935861497168352e-02, 2.367945361291979e-01, 3.430396052051828e+00, 4.248367882967107e+00, 3.011733376553206e-10, -4.960794864369107e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
