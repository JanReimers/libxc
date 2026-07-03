
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_camh_b3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camh_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.513568774688188e+00, -3.447020524693734e+00, -3.353818659724522e+00, -3.224810407691271e+00, -3.049223485840814e+00, -2.815937621526513e+00, -2.516452564829315e+00, -2.150078806059549e+00, -1.730235641551432e+00, -1.285160534888235e+00, -8.447396570972714e-01, -5.311179315097334e-01, -4.501501601698542e-01, -3.693743521840371e-01, -2.556403258179620e-01, -1.423941820807676e-01, -7.010470862598511e-02, -5.030507034372385e-02, -3.060794635678464e-02, -2.045505289786935e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_camh_b3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camh_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.383469967334093e+00, -4.291472357880549e+00, -4.162553083597134e+00, -3.983958239129302e+00, -3.740606884679190e+00, -3.416832949305052e+00, -3.000667098698096e+00, -2.492149963237729e+00, -1.917074325044478e+00, -1.345197307372436e+00, -8.861875563190982e-01, -6.609917515102243e-01, -5.833637770642204e-01, -4.602633666261095e-01, -3.094053815157205e-01, -1.784288818706451e-01, -8.248441234906899e-02, -2.666228345220227e-02, -9.782177765891352e-03, -3.540194850150815e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_camh_b3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_camh_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.218952271722659e-06, -3.467691113373264e-06, -3.858044020582159e-06, -4.494065501001660e-06, -5.587070868542461e-06, -7.611887549166696e-06, -1.177680772180591e-05, -2.166171742604382e-05, -5.000099970172016e-05, -1.530122941501914e-04, -6.813255342087116e-04, -4.333984232896848e-03, -8.486901837583645e-03, -1.485080911331239e-02, -3.815319741142773e-02, -8.508055045828117e-02, -7.083099777521262e-02, -8.676733045547884e+01, -8.438910074020381e+03, -5.017749716049733e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
