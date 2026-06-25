
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_bloc_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_bloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.718572234437737e+00, -4.623226401143537e+00, -4.489602905036024e+00, -4.304463845760715e+00, -4.052133433540151e+00, -3.716273377716162e+00, -3.284280922100258e+00, -2.755991763220711e+00, -2.158715959311560e+00, -1.562917876478405e+00, -1.019713023535254e+00, -6.469711852601985e-01, -5.580062252707866e-01, -4.792310055459230e-01, -3.439133173674889e-01, -2.180386531161369e-01, -1.197712475706926e-01, -4.187048762212384e-02, -8.769439255103919e-03, -9.701617068941893e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_bloc_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_bloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.932824468643038e+00, -5.823305408479315e+00, -5.669560522866510e+00, -5.455924828080233e+00, -5.163207382542109e+00, -4.769503267636369e+00, -4.251748475124391e+00, -3.586047094870959e+00, -2.746081542137884e+00, -1.762738951647754e+00, -9.671011113208449e-01, -8.346845753684227e-01, -7.332829892161186e-01, -5.655388229694689e-01, -3.955014606770915e-01, -1.960737527043930e-01, -1.306763811892583e-01, -5.448556549011518e-02, -1.167945263680601e-02, -1.293530282556203e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_bloc_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_bloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.015314659839479e-05, -1.027865645614110e-05, -1.043905372258589e-05, -1.062255374721221e-05, -1.077334444439107e-05, -1.072012396098007e-05, -1.006907572855168e-05, -8.749150417924659e-06, -1.647571474218004e-05, -1.447516488538627e-04, -1.310916568884071e-03, -1.458444842640880e-03, -1.032328769891570e-02, -6.103843176766108e-02, -9.018441851707126e-02, -5.157291458471713e-01, -1.965640781011763e+00, -3.023380466467965e+00, -3.575695056611028e+00, -3.945369433547923e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_bloc_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_bloc", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.434386322143965e-02, 1.364963154236588e-02, 1.268051193294867e-02, 1.134694379225169e-02, 9.553188392665765e-03, 7.232453907872475e-03, 4.445560140280739e-03, 1.622298869082135e-03, -4.165722976141004e-05, 1.009807081612404e-03, 3.133441547242076e-03, -8.510183925164833e-04, 6.794970382409676e-03, 5.310314302384955e-02, 2.026512481187915e-02, 1.138035378123155e-03, -1.716685732672625e-05, -3.754439931994461e-08, -1.149698625050574e-12, -3.239824273069385e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
