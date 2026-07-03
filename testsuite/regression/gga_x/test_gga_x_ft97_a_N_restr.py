
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_ft97_a_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ft97_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.290384383144676e+00, -4.208635318363575e+00, -4.094212559491020e+00, -3.935979630149237e+00, -3.720949600492337e+00, -3.436028662857763e+00, -3.072101825424397e+00, -2.631485238298163e+00, -2.137866683852353e+00, -1.635327439102589e+00, -1.114971072803294e+00, -6.619719690290332e-01, -5.613594966512572e-01, -4.703406396312067e-01, -3.514637861495510e-01, -2.473075616171023e-01, -1.675882888750314e-01, -1.010247436818204e-01, -6.215304187650723e-02, -4.224495572951797e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_ft97_a_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ft97_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.382689569109938e+00, -5.267592577350927e+00, -5.106121091205928e+00, -4.882039941026819e+00, -4.575860130408558e+00, -4.166623005632652e+00, -3.636444967369480e+00, -2.979532936473418e+00, -2.219423996614935e+00, -1.450776367997068e+00, -9.031294823851787e-01, -7.971974989149133e-01, -7.161502748734452e-01, -5.514729067857174e-01, -3.401038805111252e-01, -1.643420727696765e-01, -9.913024683410671e-02, -5.056935223207519e-02, -1.840475825100181e-02, -7.209520982061138e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_ft97_a_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_ft97_a", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.624775292511383e-06, -3.930865417896095e-06, -4.416173211283898e-06, -5.218990750773644e-06, -6.630260134616563e-06, -9.336051655448895e-06, -1.520436428040049e-05, -3.033335322286628e-05, -7.962402835390979e-05, -2.936200765492431e-04, -1.554118784679128e-03, -6.855316483565508e-03, -1.201061688692534e-02, -2.810509563916682e-02, -1.210941957328959e-01, -8.856875886513770e-01, -8.427615914633046e+00, -1.895776659486740e+02, -1.755196886652958e+04, -1.038506807778728e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
