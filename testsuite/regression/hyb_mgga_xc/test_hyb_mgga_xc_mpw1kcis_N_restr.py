
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_mpw1kcis_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.724710178975258e+00, -3.654789702402885e+00, -3.556870326222424e+00, -3.421344962987684e+00, -3.236919933184264e+00, -2.991976588675668e+00, -2.677765794104767e+00, -2.294097399341961e+00, -1.856656673055630e+00, -1.398855264094783e+00, -9.480631214153555e-01, -6.145586848103439e-01, -5.295419811864073e-01, -4.367259085225318e-01, -3.197414528257980e-01, -2.080314286918493e-01, -1.190591059876279e-01, -3.104765623502591e-02, -6.204541478364457e-04, -1.909181299440909e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_mpw1kcis_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.673454508929789e+00, -4.576199699181094e+00, -4.439879637913955e+00, -4.250959633921569e+00, -3.993379714805865e+00, -3.650316236416046e+00, -3.208530160610633e+00, -2.666784727520853e+00, -2.049905798981872e+00, -1.429693974307001e+00, -9.393462054065256e-01, -7.587123102486580e-01, -6.811367782441778e-01, -5.349680967115507e-01, -3.570399017967930e-01, -2.015374722927643e-01, -1.158651252572347e-01, -8.048611198795030e-02, -2.290163778701415e-03, -7.059558786303669e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpw1kcis_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.462148020304942e-06, -2.679583747924753e-06, -3.023451508368624e-06, -3.589829871638487e-06, -4.577938772573645e-06, -6.446911989178702e-06, -1.040241358497514e-05, -2.016528299557257e-05, -4.974636556536226e-05, -1.665522468296978e-04, -8.261326685123994e-04, -3.606904372980171e-03, -2.161057471110518e-03, -8.971741681305769e-03, -4.907892341296471e-02, -3.621464073864196e-01, -2.708845112365584e+00, 8.917585211176942e+01, 4.049037609328720e+02, 1.021702554193184e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_mpw1kcis_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_mpw1kcis", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.212282069697252e-03, -1.193879983373350e-03, -1.167587760668661e-03, -1.130100782770413e-03, -1.076801462327957e-03, -1.001371109002473e-03, -8.957084043787889e-04, -7.514884543436861e-04, -5.670819588110973e-04, -3.667093515959290e-04, -2.392896820379106e-04, -3.792567350821587e-04, -3.116279933140497e-03, -9.069428606346753e-03, -7.607987038687626e-03, -3.996328920050906e-03, -1.338184867339375e-03, -2.179106497128178e-04, -1.169363285909888e-05, -1.639251304250420e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
