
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.051721659561175e-02, -7.042012338897052e-02, -7.027446248943538e-02, -7.004881637959678e-02, -6.967833128260480e-02, -6.900622893573877e-02, -6.758909906341744e-02, -6.401080158692789e-02, -5.366514398112182e-02, -2.679940189832091e-02, -3.980434695755484e-03, -3.251329689139432e-02, -5.110510514517259e-02, -3.090848381682708e-02, -2.104143268529812e-02, 1.482457557781562e-02, 1.569482699009188e-02, -3.889589566791858e-03, -1.704733130168952e-03, -2.162112164402832e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.169412844878804e-02, -6.916186674696136e-02, -6.561965607827955e-02, -6.077782187742110e-02, -5.447569621319297e-02, -4.718760335297486e-02, -4.148937841830368e-02, -4.556014062953424e-02, -7.688996682838101e-02, -1.357369476391089e-01, -1.300672139696090e-01, -9.983568287900965e-02, -1.142766677358440e-01, -4.698413174300621e-02, -5.773353387088161e-02, -6.536417509632481e-02, 5.122627951436240e-02, 7.027759070250255e-04, -2.472576472631840e-03, -3.379762115472210e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.746312495408042e-07, 1.096980323805565e-07, 1.897682404234253e-09, -1.854349336363939e-07, -5.283229721983639e-07, -1.187786489175139e-06, -2.480819067448590e-06, -4.724459156348188e-06, -5.195783876459862e-06, 2.673238862506169e-05, 2.842886601232474e-04, 4.886662411484926e-03, 2.330987985468925e-02, -1.200817901398234e-03, 9.579617532694731e-03, 4.011558587664198e-01, -2.095533600712829e+00, -8.688460341543561e+00, 2.281297679228753e+02, 2.913665429406899e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.068361309844781e-04, -4.042836436979065e-04, -2.574801193834767e-04, -4.911372709889886e-05, 2.407684885296288e-04, 6.255299674804314e-04, 1.081209815422700e-03, 1.476429137143932e-03, 1.520117742087692e-03, 1.042765161002461e-03, 5.955937592001570e-04, 2.290869102591362e-04, -2.326442247486106e-03, 8.993664182827909e-03, 1.464011107142395e-02, 5.239727906436756e-03, -1.124284999007982e-03, -1.504629831396281e-03, -5.596727098706970e-04, -8.852627336817921e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
