
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m05_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.051721659561176e-02, -7.042012338897055e-02, -7.027446248943540e-02, -7.004881637959687e-02, -6.967833128260481e-02, -6.900622893573881e-02, -6.758909906341749e-02, -6.401080158692794e-02, -5.366514398112187e-02, -2.679940189832096e-02, -3.980434695755554e-03, -3.251329689139438e-02, -5.110510514517260e-02, -3.090848381682712e-02, -2.104143268529813e-02, 1.482457557781557e-02, 1.569482699009189e-02, -3.889589566791829e-03, -1.704733130168967e-03, -2.162112164402842e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m05_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.169412844878799e-02, -6.916186674696138e-02, -6.561965607827963e-02, -6.077782187742124e-02, -5.447569621319301e-02, -4.718760335297490e-02, -4.148937841830364e-02, -4.556014062953429e-02, -7.688996682838106e-02, -1.357369476391092e-01, -1.300672139696081e-01, -9.983568287900926e-02, -1.142766677358441e-01, -4.698413174300578e-02, -5.773353387088178e-02, -6.536417509632513e-02, 5.122627951436265e-02, 7.027759070245463e-04, -2.472576472632032e-03, -3.379762115472284e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m05_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.746312495408032e-07, 1.096980323805566e-07, 1.897682404235812e-09, -1.854349336363918e-07, -5.283229721983630e-07, -1.187786489175138e-06, -2.480819067448599e-06, -4.724459156348190e-06, -5.195783876459885e-06, 2.673238862506180e-05, 2.842886601232474e-04, 4.886662411484920e-03, 2.330987985468925e-02, -1.200817901398335e-03, 9.579617532694653e-03, 4.011558587664213e-01, -2.095533600712831e+00, -8.688460341542475e+00, 2.281297679229176e+02, 2.913665429406909e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m05_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m05", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.068361309844777e-04, -4.042836436979070e-04, -2.574801193834788e-04, -4.911372709890165e-05, 2.407684885296281e-04, 6.255299674804304e-04, 1.081209815422704e-03, 1.476429137143932e-03, 1.520117742087696e-03, 1.042765161002461e-03, 5.955937592001535e-04, 2.290869102591355e-04, -2.326442247486104e-03, 8.993664182827888e-03, 1.464011107142400e-02, 5.239727906436739e-03, -1.124284999007982e-03, -1.504629831396338e-03, -5.596727098707517e-04, -8.852627336818306e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
