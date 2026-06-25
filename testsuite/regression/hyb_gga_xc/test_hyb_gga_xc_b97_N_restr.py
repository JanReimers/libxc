
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b97_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.548802512406988e+00, -3.481413519399674e+00, -3.387025338312034e+00, -3.256369064206165e+00, -3.078564428791863e+00, -2.842498839871860e+00, -2.540131532929012e+00, -2.172611893363692e+00, -1.758551048986109e+00, -1.334218716735509e+00, -9.083100752146577e-01, -5.816212996879528e-01, -5.060228269895619e-01, -4.190023912116451e-01, -3.062825260737219e-01, -1.976162681662200e-01, -1.011635253387173e-01, -3.134651231422626e-02, -5.595360495142901e-03, -5.574802107710082e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b97_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.512102438408677e+00, -4.419104456992454e+00, -4.288477960817648e+00, -4.106880700600676e+00, -3.858112339782071e+00, -3.524402791989016e+00, -3.090003535669527e+00, -2.548961020832711e+00, -1.921227995171444e+00, -1.289671771577788e+00, -8.368044410626365e-01, -7.296453886985683e-01, -6.520070029781437e-01, -5.195438212108912e-01, -3.397067896855712e-01, -1.956014240097912e-01, -1.137805053137090e-01, -4.203486539027459e-02, -7.600272191921576e-03, -7.479487868208047e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b97_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.098157741246511e-06, -2.273950327624826e-06, -2.554742603619644e-06, -3.024334853871434e-06, -3.863039799168288e-06, -5.507479303667131e-06, -9.180358414095815e-06, -1.896918555042835e-05, -5.170020289777647e-05, -1.931686269286181e-04, -9.804968133843293e-04, -2.811858381940545e-03, -4.249508743200770e-03, -1.132094077321485e-02, -5.972689734387820e-02, -3.606349057809144e-01, -1.619527759474033e+00, -2.239384242577948e+00, -9.170861575957603e-01, 2.720582070093898e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
