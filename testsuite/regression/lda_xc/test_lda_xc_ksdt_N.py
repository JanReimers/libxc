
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.280322471687452e+00, -4.195532821190144e+00, -4.076687250444915e+00, -3.911985205958705e+00, -3.687412884082292e+00, -3.388237917562088e+00, -3.002640994112520e+00, -2.528460791459830e+00, -1.983407539778734e+00, -1.418922642936215e+00, -9.466545559533082e-01, -7.291889854904295e-01, -6.447429555203920e-01, -5.234593944234057e-01, -3.668994102396435e-01, -2.165035215557028e-01, -1.029483403350731e-01, -3.621196895353219e-02, -8.186460879533434e-03, -9.622987830714382e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.679434311142114e+00, -5.679391343405329e+00, -5.566561441560012e+00, -5.566471663324469e+00, -5.408374098484299e+00, -5.408185683570689e+00, -5.189196179183678e+00, -5.188798184169142e+00, -4.890447441042879e+00, -4.889598603285121e+00, -4.492687306908655e+00, -4.490850512550148e+00, -3.980580661701731e+00, -3.976517415074686e+00, -3.352219185500729e+00, -3.342921070437881e+00, -2.633668396230039e+00, -2.611275163142637e+00, -1.899687919620916e+00, -1.842041872771909e+00, -1.303956115430109e+00, -1.154594232169998e+00, -1.020157838086243e+00, -7.604328599790845e-01, -8.994292891508439e-01, -6.617784571091515e-01, -7.273740053035042e-01, -5.491825440299558e-01, -5.055958791880260e-01, -3.863101539414021e-01, -2.941496698087270e-01, -2.292137595956150e-01, -1.373191977298580e-01, -1.135746293367249e-01, -4.770138157997357e-02, -4.389254801169887e-02, -1.079748348569152e-02, -1.092959408584655e-02, -1.277372611657004e-03, -1.351164211471915e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
