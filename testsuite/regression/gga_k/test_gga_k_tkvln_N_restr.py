
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_k_tkvln_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tkvln", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.157047089224410e+02, 1.120082452275892e+02, 1.069497020160868e+02, 1.001761950469219e+02, 9.138440032064858e+01, 8.046811922778808e+01, 6.773674317237597e+01, 5.411618971665064e+01, 4.103586854508278e+01, 2.918886192982165e+01, 1.494225414658997e+01, 3.072262286076770e+00, 1.934821360064712e+00, 1.653042483184893e+00, 1.246084496242938e+00, 9.208074473154974e-01, 7.441480703590062e-01, 6.521408679015926e-01, 6.026253863069865e-01, 5.867955664583282e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_k_tkvln_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tkvln", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.277415554112854e+02, 1.217082533740624e+02, 1.134649848572626e+02, 1.024522991780676e+02, 8.820534589409445e+01, 7.060233586160574e+01, 5.023515291712143e+01, 2.879661020067173e+01, 9.251970030696670e+00, -4.079827777999393e+00, -4.334455670608301e+00, 2.582956836606781e+00, 2.385668880563941e+00, 1.161439636731560e+00, 8.211507672129742e-02, -4.803137075619637e-01, -6.418308309188313e-01, -6.368045312379563e-01, -6.032803769771431e-01, -5.651405399537489e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_k_tkvln_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_k_tkvln", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.979860371331100e-04, 7.420521594677617e-04, 8.102765668477124e-04, 9.193529745549598e-04, 1.101974829551973e-03, 1.428641662845022e-03, 2.071060456909954e-03, 3.517511392914922e-03, 7.457495511130769e-03, 2.120538998491843e-02, 7.780531075428020e-02, 2.018300930260325e-01, 3.040073148394249e-01, 5.852295408902188e-01, 1.865715560099157e+00, 1.073765968719709e+01, 1.272848426857502e+02, 3.883781956864945e+03, 4.376504016110855e+05, 3.237673133752217e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
