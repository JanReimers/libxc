
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_xc_lp90_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_lp90", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.907874544693962e+00, -5.392538448951158e+00, -4.972596230696852e+00, -4.596040929916207e+00, -4.220642207375387e+00, -3.811772855149898e+00, -3.343606975969726e+00, -2.804328854403676e+00, -2.204524129807078e+00, -1.579678930802093e+00, -9.577694557863632e-01, -6.408225648400974e-01, -6.214820996200610e-01, -5.055525016208807e-01, -3.504232042465834e-01, -2.097349140428688e-01, -1.207214615037891e-01, -1.102436561209948e-01, -2.853197320386399e-01, -1.727346778295007e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_xc_lp90_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_lp90", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.282882290850633e+00, -5.311182986179664e+00, -5.247327296177531e+00, -5.088029685691795e+00, -4.822318397170108e+00, -4.434482234186915e+00, -3.909383575867016e+00, -3.241669763047527e+00, -2.450627780679442e+00, -1.614006639199145e+00, -1.018539613382675e+00, -8.995393471324433e-01, -7.777363706030894e-01, -6.078808450797972e-01, -3.831871696703670e-01, -1.536219547150047e-01, 7.869996416427343e-02, 4.871398928506823e-01, 2.307759562660177e+00, 1.971508376593417e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_lp90_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_lp90", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.938003885689910e-06, -3.189331203021668e-06, -3.588456136894249e-06, -4.250330186367766e-06, -5.418317995924940e-06, -7.671793699230203e-06, -1.261310790061617e-05, -2.562435262262465e-05, -6.999549104818106e-05, -2.828316508654557e-04, -1.604707428610323e-03, -5.726991926251057e-03, -9.892724888145611e-03, -2.370443265291587e-02, -1.113081183901328e-01, -1.148849150258047e+00, -3.106781728047998e+01, -2.963019466595936e+03, -1.612906238436910e+06, -1.079179564343964e+10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_xc_lp90_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_xc_lp90", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.261573529746727e-04, 5.372484875775479e-04, 5.535850788044388e-04, 5.778969427418867e-04, 6.146145368546954e-04, 6.712489474050881e-04, 7.612711074255079e-04, 9.105994892524722e-04, 1.173240582976357e-03, 1.667215570349150e-03, 2.578081452688700e-03, 3.546914040658185e-03, 4.067634397782046e-03, 5.063063079671694e-03, 7.457468381743649e-03, 1.337406361960631e-02, 3.051013049250334e-02, 9.536514599379492e-02, 4.606719862758770e-01, 4.166493650539072e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
