
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mbrxh_bg_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxh_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.128756668378689e+00, -4.062618056559352e+00, -3.971683670759281e+00, -3.849613536614870e+00, -3.692011590526409e+00, -3.500387463528303e+00, -3.279662062890859e+00, -3.019152702478908e+00, -2.718030511417620e+00, -2.396375251875198e+00, -1.778763146134517e+00, -8.191059157222025e-01, -5.695903250223450e-01, -5.258394337353994e-01, -4.807964277384499e-01, -4.639993867613388e-01, -5.723299509087237e-01, -1.030416868616503e+00, -3.053711631719786e+00, -1.772867037928385e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mbrxh_bg_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxh_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.446721569131546e+00, -4.294649975610398e+00, -4.074484221391536e+00, -3.755823319073796e+00, -3.302137998920865e+00, -2.715657890300622e+00, -2.177931308778546e+00, -1.802503398954971e+00, -1.278864172045434e+00, -5.755163499916403e-01, -2.595103631858731e-01, -7.112099272333032e-01, -5.828137195115305e-01, -3.631895542595069e-01, -1.802427071178265e-01, 6.495074870420620e-02, 3.464376725260436e-01, 9.085935847643194e-01, 3.167230854968371e+00, 2.009588293064370e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbrxh_bg_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxh_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.527794780822268e-06, -1.079747119200157e-05, -1.292770374080571e-05, -1.672430715734721e-05, -2.397055408610682e-05, -3.828303956628640e-05, -6.443982077420823e-05, -1.158258224804690e-04, -2.762598568286448e-04, -1.006889565938579e-03, -5.333399007855423e-03, -1.518033402879150e-02, -3.127854285512612e-02, -1.042561539953574e-01, -4.063311943929493e-01, -3.586088932922431e+00, -7.490206582516694e+01, -5.140975872241229e+03, -1.970860644916427e+06, -9.246916410831457e+09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mbrxh_bg_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mbrxh_bg", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.157136563714200e-03, -4.338977726214356e-03, -4.612942062508341e-03, -5.025175967269262e-03, -5.613696428081208e-03, -6.240209003011063e-03, -6.190590174043302e-03, -5.136360344990732e-03, -3.985156243292948e-03, -3.076316333285419e-03, -3.449756573397662e-03, -1.670543300268597e-02, -3.681744313632988e-02, -3.349804530171415e-02, -1.835914575072453e-02, -9.498655184292290e-03, -3.560262457100271e-03, -9.008662974450364e-04, -1.409937919305617e-04, -1.147610034581811e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
