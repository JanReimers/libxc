
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_cs1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_cs1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.453561802405087e-02, -5.443159398482225e-02, -5.427581607889706e-02, -5.403812483904621e-02, -5.366511468625963e-02, -5.305426636726777e-02, -5.198694726507044e-02, -4.993610947150724e-02, -4.551977670608145e-02, -3.599513593892297e-02, -2.810640030362295e-02, -3.984653670678103e-02, -3.877814523149763e-02, -3.486957810638116e-02, -2.556666896873819e-02, -7.270400821985505e-03, 8.376574823612126e-03, 5.614353574440369e-03, 1.307772869080596e-03, 1.467446203652390e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_cs1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_cs1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.790418881622413e-02, -5.798062194769973e-02, -5.810338128788102e-02, -5.830895897319817e-02, -5.867258635747620e-02, -5.936186417471824e-02, -6.078040317882579e-02, -6.394947654078134e-02, -7.119563417800992e-02, -8.373902695785262e-02, -8.423290276297034e-02, -4.794935415060126e-02, -4.393703942769858e-02, -4.466976155107701e-02, -4.904085921798966e-02, -4.602073008808357e-02, -6.488159377898175e-03, 6.270637420779823e-03, 1.726345934496246e-03, 1.955728573128146e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_cs1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_cs1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.391209633108888e-08, 2.730956541278285e-08, 3.303493523258617e-08, 4.336785939664906e-08, 6.392712537191945e-08, 1.108768610718880e-07, 2.407581256199819e-07, 7.059036355250352e-07, 2.998059748367153e-06, 1.841819370311596e-05, 1.438544007107217e-04, 3.250808605236240e-04, 3.069900660278123e-04, 1.982392879022922e-03, 1.833129656522960e-02, 2.004211892820655e-01, 1.169258981097924e+00, 2.491962859112279e+00, 3.211882436867995e+00, 3.596806798401770e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
