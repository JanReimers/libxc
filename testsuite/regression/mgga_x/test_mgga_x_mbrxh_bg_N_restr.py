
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.128756668378688e+00, -4.062618056559350e+00, -3.971683670759278e+00, -3.849613536614869e+00, -3.692011590526407e+00, -3.500387463528303e+00, -3.279662062890858e+00, -3.019152702478904e+00, -2.718030511417617e+00, -2.396375251875198e+00, -1.778763146134517e+00, -8.191059157222019e-01, -5.695903250223445e-01, -5.258394337353993e-01, -4.807964277384498e-01, -4.639993867613386e-01, -5.723299509087244e-01, -1.030416868616504e+00, -3.053711631719785e+00, -1.772867037928385e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.446721569131540e+00, -4.294649975610397e+00, -4.074484221391535e+00, -3.755823319073791e+00, -3.302137998920865e+00, -2.715657890300614e+00, -2.177931308778520e+00, -1.802503398954967e+00, -1.278864172045434e+00, -5.755163499916425e-01, -2.595103631858737e-01, -7.112099272333015e-01, -5.828137195115296e-01, -3.631895542595092e-01, -1.802427071178258e-01, 6.495074870420475e-02, 3.464376725260441e-01, 9.085935847643214e-01, 3.167230854968365e+00, 2.009588293064365e+01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.527794780822300e-06, -1.079747119200156e-05, -1.292770374080570e-05, -1.672430715734725e-05, -2.397055408610676e-05, -3.828303956628632e-05, -6.443982077420900e-05, -1.158258224804689e-04, -2.762598568286444e-04, -1.006889565938578e-03, -5.333399007855421e-03, -1.518033402879156e-02, -3.127854285512609e-02, -1.042561539953566e-01, -4.063311943929497e-01, -3.586088932922425e+00, -7.490206582516700e+01, -5.140975872241238e+03, -1.970860644916425e+06, -9.246916410831451e+09]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.157136563714209e-03, -4.338977726214351e-03, -4.612942062508341e-03, -5.025175967269277e-03, -5.613696428081196e-03, -6.240209003011062e-03, -6.190590174043370e-03, -5.136360344990726e-03, -3.985156243292941e-03, -3.076316333285416e-03, -3.449756573397657e-03, -1.670543300268603e-02, -3.681744313632990e-02, -3.349804530171391e-02, -1.835914575072453e-02, -9.498655184292272e-03, -3.560262457100274e-03, -9.008662974450372e-04, -1.409937919305614e-04, -1.147610034581811e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
