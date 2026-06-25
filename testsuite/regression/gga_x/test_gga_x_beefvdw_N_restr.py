
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_beefvdw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.416128585305319e+00, -4.331821034423815e+00, -4.213910283310931e+00, -4.051050674406540e+00, -3.830136085588804e+00, -3.538184760816439e+00, -3.166688514377823e+00, -2.720382150642331e+00, -2.221834420169624e+00, -1.692935216229925e+00, -1.151155692499596e+00, -6.818248464051032e-01, -5.781823062901252e-01, -4.850706823166379e-01, -3.653481781033459e-01, -2.533790290188250e-01, -1.296115412875161e-01, -4.359370285462538e-02, -9.091283381897233e-03, -1.005566451587656e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_beefvdw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.553522115375771e+00, -5.431213546393174e+00, -5.259424252099875e+00, -5.020828494799398e+00, -4.695033377514396e+00, -4.261100531830278e+00, -3.699319720349173e+00, -2.994141384574332e+00, -2.269245197298805e+00, -1.589511436407153e+00, -9.166233724075057e-01, -8.140835182386231e-01, -7.415078983070192e-01, -5.596233364072325e-01, -3.589559968702894e-01, -2.118629309736402e-01, -1.562809183902424e-01, -5.725978125711950e-02, -1.211300501746820e-02, -1.340742882300209e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_beefvdw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_beefvdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.590723063370324e-06, -3.938027773391779e-06, -4.494949417602215e-06, -5.427781600810425e-06, -7.084577835048936e-06, -1.027541379383106e-05, -1.729606733961941e-05, -3.629098256014552e-05, -8.746395270269118e-05, -2.687011699158262e-04, -1.646679681301482e-03, -7.624405689878710e-03, -1.092312435665774e-02, -3.237377828139414e-02, -1.207742097997941e-01, -6.745723946895464e-01, -1.120859557294809e+00, -1.949526160040582e+00, -2.370401547181189e+00, -2.618935299463943e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
