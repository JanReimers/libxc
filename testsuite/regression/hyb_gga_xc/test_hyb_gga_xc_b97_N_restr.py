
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.548802512406988e+00, -3.481413519399675e+00, -3.387025338312034e+00, -3.256369064206166e+00, -3.078564428791863e+00, -2.842498839871860e+00, -2.540131532929013e+00, -2.172611893363692e+00, -1.758551048986109e+00, -1.334218716735508e+00, -9.083100752146577e-01, -5.816212996879526e-01, -5.060228269895621e-01, -4.190023912116452e-01, -3.062825260737219e-01, -1.976162681662200e-01, -1.011635253387173e-01, -3.134651231422626e-02, -5.595360495142893e-03, -5.574802107710078e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.512102438408679e+00, -4.419104456992454e+00, -4.288477960817648e+00, -4.106880700600678e+00, -3.858112339782070e+00, -3.524402791989016e+00, -3.090003535669529e+00, -2.548961020832711e+00, -1.921227995171445e+00, -1.289671771577788e+00, -8.368044410626361e-01, -7.296453886985680e-01, -6.520070029781438e-01, -5.195438212108910e-01, -3.397067896855713e-01, -1.956014240097913e-01, -1.137805053137091e-01, -4.203486539027455e-02, -7.600272191921545e-03, -7.479487868208012e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.098157741246512e-06, -2.273950327624826e-06, -2.554742603619645e-06, -3.024334853871437e-06, -3.863039799168286e-06, -5.507479303667134e-06, -9.180358414095812e-06, -1.896918555042835e-05, -5.170020289777646e-05, -1.931686269286181e-04, -9.804968133843288e-04, -2.811858381940541e-03, -4.249508743200773e-03, -1.132094077321486e-02, -5.972689734387820e-02, -3.606349057809142e-01, -1.619527759474033e+00, -2.239384242577965e+00, -9.170861576029239e-01, 2.720582057982792e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
