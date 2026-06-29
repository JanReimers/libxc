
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.298828395105383e+00, -3.236516209753561e+00, -3.149249311484780e+00, -3.028464064440977e+00, -2.864095585075817e+00, -2.645801344012924e+00, -2.365840568029141e+00, -2.024213870976366e+00, -1.635142165851640e+00, -1.227700344673265e+00, -8.276261272007303e-01, -5.457770250524976e-01, -4.770564766341310e-01, -3.948163180351486e-01, -2.856134803104694e-01, -1.790018319933679e-01, -9.120232250163979e-02, -3.141484794160442e-02, -6.577089093514774e-03, -7.276212805665213e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.170925431391031e+00, -4.084237809621055e+00, -3.962660770878049e+00, -3.794032656292508e+00, -3.563840146421488e+00, -3.256717161757103e+00, -2.860284418708264e+00, -2.373015619020713e+00, -1.819037922953961e+00, -1.272165455061592e+00, -8.428903548917335e-01, -6.883101270860851e-01, -6.175539118382194e-01, -4.954679098426696e-01, -3.360828325074366e-01, -1.937954582589784e-01, -1.056371359111487e-01, -4.094114103134368e-02, -8.759652600346645e-03, -9.701477142271037e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.203344531691277e-06, -2.391667893448590e-06, -2.689860767122415e-06, -3.181984975400180e-06, -4.043327393229014e-06, -5.680949897957438e-06, -9.173362758477881e-06, -1.786865366941867e-05, -4.420791867939913e-05, -1.440249563708361e-04, -6.801449751685709e-04, -2.148621101988052e-03, -2.040445631739117e-03, -7.593831913219246e-03, -3.592397021297530e-02, -2.281330869792768e-01, -1.070190324702266e+00, -2.126558047113725e+00, -2.667829057056825e+00, -2.958647697361552e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
