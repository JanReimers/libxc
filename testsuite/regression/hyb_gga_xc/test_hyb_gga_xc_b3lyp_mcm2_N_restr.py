
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b3lyp_mcm2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp_mcm2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.540299401054618e+00, -3.473905052280378e+00, -3.380920921338384e+00, -3.252219039411847e+00, -3.077060980558880e+00, -2.844375057873604e+00, -2.545743053847087e+00, -2.180660534658338e+00, -1.763082154959631e+00, -1.322745509405410e+00, -8.902760255301642e-01, -5.770516896851001e-01, -4.952362518963602e-01, -4.148354411814673e-01, -3.013228702838515e-01, -1.853104083919150e-01, -1.017138185566378e-01, -7.142974529404784e-02, -4.399497670137665e-02, -2.974052041685795e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b3lyp_mcm2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp_mcm2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.425853815402237e+00, -4.334159479315148e+00, -4.205657851831685e+00, -4.027625332990678e+00, -3.785003303462029e+00, -3.462113338475712e+00, -3.046874791735241e+00, -2.538974906883846e+00, -1.963364371031388e+00, -1.388630141083513e+00, -9.264020170836988e-01, -7.046421934142384e-01, -6.279075580631102e-01, -5.025535718591355e-01, -3.476295363403908e-01, -2.123409446457847e-01, -1.068744720865044e-01, -3.646137472217751e-02, -1.345167359504336e-02, -5.051939793161807e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b3lyp_mcm2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b3lyp_mcm2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.962849653289907e-06, -3.193243711135866e-06, -3.555069820988226e-06, -4.145246077359853e-06, -5.161111212033039e-06, -7.047713630687674e-06, -1.094362715730174e-05, -2.025009873780811e-05, -4.723281654660360e-05, -1.473839159789508e-04, -6.817477282961391e-04, -4.523421432671012e-03, -9.050510216582174e-03, -1.656644992077541e-02, -4.813825437718897e-02, -1.718848622836512e-01, -1.106110237219722e+00, -1.277589474137042e+02, -1.230393087513895e+04, -7.315879086000482e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
