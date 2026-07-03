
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.718572234437737e+00, -4.623226401143536e+00, -4.489602905036023e+00, -4.304463845760714e+00, -4.052133433540151e+00, -3.716273377716162e+00, -3.284280922100258e+00, -2.755991763220711e+00, -2.158715959311559e+00, -1.562917876478405e+00, -1.019713023535254e+00, -6.469711852601985e-01, -5.580062252707866e-01, -4.792310055459230e-01, -3.439133173674888e-01, -2.180386531161368e-01, -1.197712475706925e-01, -4.187048762212383e-02, -8.769439255103914e-03, -9.701617068941890e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.932824468643039e+00, -5.823305408479314e+00, -5.669560522866508e+00, -5.455924828080233e+00, -5.163207382542108e+00, -4.769503267636369e+00, -4.251748475124391e+00, -3.586047094870958e+00, -2.746081542137883e+00, -1.762738951647755e+00, -9.671011113208445e-01, -8.346845753684227e-01, -7.332829892161186e-01, -5.655388229694688e-01, -3.955014606770914e-01, -1.960737527043930e-01, -1.306763811892585e-01, -5.448556549011520e-02, -1.167945263680602e-02, -1.293530282556203e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.015314659839479e-05, -1.027865645614110e-05, -1.043905372258589e-05, -1.062255374721220e-05, -1.077334444439108e-05, -1.072012396098008e-05, -1.006907572855171e-05, -8.749150417924673e-06, -1.647571474218003e-05, -1.447516488538626e-04, -1.310916568884072e-03, -1.458444842640880e-03, -1.032328769891569e-02, -6.103843176766104e-02, -9.018441851707117e-02, -5.157291458471712e-01, -1.965640781011760e+00, -3.023380466467974e+00, -3.575695056614791e+00, -3.945369433466259e+00]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.434386322143966e-02, 1.364963154236588e-02, 1.268051193294866e-02, 1.134694379225170e-02, 9.553188392665765e-03, 7.232453907872478e-03, 4.445560140280747e-03, 1.622298869082136e-03, -4.165722976141758e-05, 1.009807081612397e-03, 3.133441547242073e-03, -8.510183925164836e-04, 6.794970382409676e-03, 5.310314302384951e-02, 2.026512481187912e-02, 1.138035378123151e-03, -1.716685732672625e-05, -3.754439931994485e-08, -1.149698625050421e-12, -3.239824273059068e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
