
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_x_sogga11_x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_sogga11_x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.531676157497519e+00, -2.481792645908989e+00, -2.411888352380956e+00, -2.315040292641160e+00, -2.183039436647932e+00, -2.007272630179486e+00, -1.780836563090480e+00, -1.502395011839871e+00, -1.181683589599009e+00, -8.424501775026728e-01, -5.424822599472476e-01, -3.858751583044154e-01, -3.327294572974602e-01, -2.717870115441629e-01, -1.887310745509681e-01, -9.050876155211508e-02, -4.496782043177661e-04, 8.827959063800015e-05, 1.976999190269438e-06, 2.942230402813835e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_x_sogga11_x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_sogga11_x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.288635689522533e+00, -3.221791079958504e+00, -3.128173323905778e+00, -2.998589756042626e+00, -2.822225638480954e+00, -2.587928079300343e+00, -2.287185961024062e+00, -1.919409503851918e+00, -1.502214286207428e+00, -1.123567535094047e+00, -8.081824066931602e-01, -4.969049877897662e-01, -4.344194331899282e-01, -3.486142069190522e-01, -2.416074374182217e-01, -2.522648441856151e-01, 3.895721556826435e-03, 1.278689071440342e-04, 7.122143288387653e-06, 4.598167064969470e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_x_sogga11_x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_sogga11_x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.327692509527938e-07, -9.974088866205812e-07, -1.097416653052810e-06, -1.256932529177276e-06, -1.522383283182943e-06, -1.990694676476262e-06, -2.886234060110938e-06, -4.803208274005072e-06, -9.256613383011134e-06, 1.209761988299979e-07, 2.260541767371585e-04, -1.411896201543150e-03, -3.425278219724463e-03, -5.115331357768193e-03, -9.454641952218974e-03, 7.046165643960790e-01, -3.047325713483093e-01, -2.290063351005384e-02, -1.221430055273865e+00, -1.427594299310798e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
