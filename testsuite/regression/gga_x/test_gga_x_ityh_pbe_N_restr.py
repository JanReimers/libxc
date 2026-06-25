
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ityh_pbe_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.110966496479021e+00, -4.028962689061296e+00, -3.914136104234734e+00, -3.755239633703014e+00, -3.539067128148503e+00, -3.252058095692346e+00, -2.884021635779656e+00, -2.434597874456080e+00, -1.920760598457541e+00, -1.376402918533220e+00, -8.443827029241791e-01, -4.844127017665008e-01, -3.931959567075333e-01, -2.979923913358501e-01, -1.699419397528734e-01, -5.596299165822131e-02, -6.561509088118395e-03, -2.303977847685131e-04, -2.059240091764710e-06, -2.784436578799617e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ityh_pbe_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.209478081730731e+00, -5.095611473602325e+00, -4.936019290903115e+00, -4.714880869927107e+00, -4.413469555418144e+00, -4.012323526086973e+00, -3.496702469534879e+00, -2.867693846612092e+00, -2.162334654969755e+00, -1.478884243501317e+00, -9.266374066434527e-01, -6.458490071925401e-01, -5.531136758022033e-01, -4.092337226736581e-01, -2.374000550355513e-01, -9.224065577967569e-02, -1.270030216197368e-02, -4.596003916378904e-04, -4.118043998312475e-06, -5.568865965002181e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ityh_pbe_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ityh_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.593575083102450e-06, -3.880507843733466e-06, -4.332124596488997e-06, -5.071019263193577e-06, -6.348101351473229e-06, -8.731910582416118e-06, -1.367911942927520e-05, -2.549704041744151e-05, -5.900583288868283e-05, -1.728566128241054e-04, -7.224015089010029e-04, -4.240516141655898e-03, -7.400882671621047e-03, -1.328788252644179e-02, -2.992708297929162e-02, -3.885818029402501e-02, -6.775586245000031e-03, -1.206404993803642e-04, -2.658619100316073e-07, -4.387242013038063e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
