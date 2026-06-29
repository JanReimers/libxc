
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_xc_ksdt_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_ksdt", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.280322471687447e+00, -4.195532821190146e+00, -4.076687250444914e+00, -3.911985205958707e+00, -3.687412884082291e+00, -3.388237917562089e+00, -3.002640994112519e+00, -2.528460791459830e+00, -1.983407539778734e+00, -1.418922642936213e+00, -9.466545559533076e-01, -7.291889854904294e-01, -6.447429555203918e-01, -5.234593944234056e-01, -3.668994102396433e-01, -2.165035215557028e-01, -1.029483403350731e-01, -3.621196895353217e-02, -8.186460879533434e-03, -9.622987830714378e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_xc_ksdt_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_xc_ksdt", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.679434311142108e+00, -5.679391343405324e+00, -5.566561441560012e+00, -5.566471663324471e+00, -5.408374098484298e+00, -5.408185683570688e+00, -5.189196179183680e+00, -5.188798184169142e+00, -4.890447441042879e+00, -4.889598603285120e+00, -4.492687306908655e+00, -4.490850512550151e+00, -3.980580661701728e+00, -3.976517415074684e+00, -3.352219185500726e+00, -3.342921070437881e+00, -2.633668396230037e+00, -2.611275163142636e+00, -1.899687919620914e+00, -1.842041872771907e+00, -1.303956115430108e+00, -1.154594232169998e+00, -1.020157838086243e+00, -7.604328599790851e-01, -8.994292891508435e-01, -6.617784571091512e-01, -7.273740053035040e-01, -5.491825440299555e-01, -5.055958791880257e-01, -3.863101539414021e-01, -2.941496698087268e-01, -2.292137595956153e-01, -1.373191977298580e-01, -1.135746293367248e-01, -4.770138157997356e-02, -4.389254801169883e-02, -1.079748348569152e-02, -1.092959408584653e-02, -1.277372611657004e-03, -1.351164211471916e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
