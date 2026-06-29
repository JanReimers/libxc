
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revm06_l_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.799040912065490e-02, -9.693298934700258e-02, -9.540303289804074e-02, -9.318464342703603e-02, -8.995994470668345e-02, -8.526160182028111e-02, -7.841328864558718e-02, -6.846936585976234e-02, -5.395899168189811e-02, -3.035812023425307e-02, 3.292177059529739e-03, -3.064040967969412e-02, -4.161623847120904e-02, -2.717254652461354e-02, -1.573630567987885e-02, -1.209891953106411e-04, 3.547424370824801e-02, 2.888193315246200e-02, 8.161106419010586e-03, 1.011813304079723e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revm06_l_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.213552400112347e-01, -1.191928011405682e-01, -1.159643012564751e-01, -1.110747039693729e-01, -1.035350535587014e-01, -9.168036797318214e-02, -7.282142817961554e-02, -4.365608209095168e-02, -6.285366100251814e-03, 9.441705952887843e-03, -2.527553092089896e-02, -5.981955513937300e-02, -9.135637152198053e-02, -6.960796250017956e-02, -6.895901549957596e-03, -1.948661710942213e-02, 1.270987749324770e-02, 4.669301742770698e-02, 1.561909029587847e-02, 2.090452778324176e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm06_l_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.491287738995639e-07, -3.094028450261161e-07, -4.111571821899846e-07, -5.939764687631817e-07, -9.507945053845534e-07, -1.725803061760448e-06, -3.646124103584629e-06, -9.158907332660722e-06, -2.702200161758982e-05, -8.147038593933633e-05, -7.406741710215983e-05, 5.938384687741314e-03, 9.799868952122207e-03, 2.038657674473098e-04, -7.846714438263638e-02, -3.062919639878864e-01, -1.769745014672913e+00, -8.517036730272267e+01, -3.672838708818656e+03, -4.231100811272200e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revm06_l_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revm06_l", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.448677268339449e-04, 1.014884083557841e-03, 1.119231771776201e-03, 1.276640836066111e-03, 1.517269872884809e-03, 1.888654535767636e-03, 2.456693062207498e-03, 3.265679310552937e-03, 4.133151331169457e-03, 4.180737868129263e-03, 1.790042775068757e-03, -4.215773761174892e-03, 7.271332994152226e-03, 2.247004308281435e-02, 4.484181893264345e-02, 5.223750021109630e-02, 4.313595874377293e-02, 2.381494530577548e-02, 8.152432212965247e-03, 1.284217559417285e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
