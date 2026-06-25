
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.531676157497520e+00, -2.481792645908989e+00, -2.411888352380957e+00, -2.315040292641160e+00, -2.183039436647932e+00, -2.007272630179486e+00, -1.780836563090480e+00, -1.502395011839872e+00, -1.181683589599009e+00, -8.424501775026730e-01, -5.424822599472479e-01, -3.858751583044154e-01, -3.327294572974602e-01, -2.717870115441630e-01, -1.887310745509681e-01, -9.050876155211507e-02, -4.496782043177010e-04, 8.827959063804188e-05, 1.976999190282398e-06, 2.942230402766071e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.288635689522533e+00, -3.221791079958504e+00, -3.128173323905778e+00, -2.998589756042625e+00, -2.822225638480954e+00, -2.587928079300343e+00, -2.287185961024062e+00, -1.919409503851918e+00, -1.502214286207428e+00, -1.123567535094047e+00, -8.081824066931613e-01, -4.969049877897663e-01, -4.344194331899283e-01, -3.486142069190524e-01, -2.416074374182217e-01, -2.522648441856147e-01, 3.895721556827224e-03, 1.278689071447402e-04, 7.122143288171832e-06, 4.598167062605463e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.327692509527932e-07, -9.974088866205793e-07, -1.097416653052809e-06, -1.256932529177272e-06, -1.522383283182940e-06, -1.990694676476259e-06, -2.886234060110926e-06, -4.803208274005074e-06, -9.256613383011134e-06, 1.209761988300317e-07, 2.260541767371603e-04, -1.411896201543150e-03, -3.425278219724473e-03, -5.115331357768209e-03, -9.454641952219034e-03, 7.046165643960791e-01, -3.047325713482797e-01, -2.290063350812923e-02, -1.221430055318173e+00, -1.427594296880931e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
