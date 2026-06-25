
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbeb0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeb0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.298828395105383e+00, -3.236516209753562e+00, -3.149249311484781e+00, -3.028464064440977e+00, -2.864095585075817e+00, -2.645801344012924e+00, -2.365840568029141e+00, -2.024213870976367e+00, -1.635142165851640e+00, -1.227700344673265e+00, -8.276261272007305e-01, -5.457770250524976e-01, -4.770564766341310e-01, -3.948163180351486e-01, -2.856134803104694e-01, -1.790018319933679e-01, -9.120232250163977e-02, -3.141484794160442e-02, -6.577089093514779e-03, -7.276212805665217e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbeb0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeb0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.170925431391031e+00, -4.084237809621055e+00, -3.962660770878050e+00, -3.794032656292508e+00, -3.563840146421490e+00, -3.256717161757103e+00, -2.860284418708265e+00, -2.373015619020713e+00, -1.819037922953961e+00, -1.272165455061591e+00, -8.428903548917336e-01, -6.883101270860852e-01, -6.175539118382195e-01, -4.954679098426698e-01, -3.360828325074366e-01, -1.937954582589784e-01, -1.056371359111487e-01, -4.094114103134366e-02, -8.759652600346642e-03, -9.701477142271030e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbeb0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeb0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.203344531691277e-06, -2.391667893448591e-06, -2.689860767122415e-06, -3.181984975400177e-06, -4.043327393229017e-06, -5.680949897957438e-06, -9.173362758477881e-06, -1.786865366941868e-05, -4.420791867939913e-05, -1.440249563708361e-04, -6.801449751685711e-04, -2.148621101988050e-03, -2.040445631739119e-03, -7.593831913219247e-03, -3.592397021297531e-02, -2.281330869792767e-01, -1.070190324702268e+00, -2.126558047113772e+00, -2.667829057059485e+00, -2.958647697471404e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
