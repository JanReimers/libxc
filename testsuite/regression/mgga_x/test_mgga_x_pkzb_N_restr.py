
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_pkzb_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pkzb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.327422678755139e+00, -4.244096533943442e+00, -4.127444709294773e+00, -3.966083863101683e+00, -3.746707777323151e+00, -3.455827363026890e+00, -3.083865025329777e+00, -2.632611558193247e+00, -2.124859003448742e+00, -1.599795122694804e+00, -1.043413050548330e+00, -6.688288291346213e-01, -5.582600654051104e-01, -4.662199692270301e-01, -3.436177723317654e-01, -2.346820525338637e-01, -1.283040617110827e-01, -4.236049658742852e-02, -8.774358517305873e-03, -9.701687042841440e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_pkzb_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pkzb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.452598112423674e+00, -5.335317171385451e+00, -5.170711562649778e+00, -4.942126468460888e+00, -4.629444146849581e+00, -4.210707577715958e+00, -3.666296894998288e+00, -2.987205334408460e+00, -2.192847713788641e+00, -1.393019461721930e+00, -9.130553672831687e-01, -7.612146847127752e-01, -7.275410251885868e-01, -5.613569218831549e-01, -3.362051063224722e-01, -1.590943933353848e-01, -1.477509729204136e-01, -5.634073890675208e-02, -1.169908370472065e-02, -1.293558271298653e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_pkzb_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pkzb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.043249741115925e-06, -4.393273441963280e-06, -4.950107036980691e-06, -5.875907482796086e-06, -7.515955679045429e-06, -1.069832295837529e-05, -1.773277024970860e-05, -3.642096772580087e-05, -9.991029985762823e-05, -3.811281436691351e-04, -1.603579185307157e-03, -1.357995257166447e-04, -9.811218132621258e-03, -2.946321279582185e-02, -1.477892420476744e-01, -1.090333930532329e+00, -2.156380985775882e+00, -4.324166060569536e-01, -2.266674715031011e-02, -3.105626629702454e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_pkzb_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_pkzb", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.452941077025203e-03, 1.488898971786689e-03, 1.542383325573003e-03, 1.623124021945874e-03, 1.747642839136443e-03, 1.945633415654686e-03, 2.274060431210925e-03, 2.847870808498674e-03, 3.879795609845465e-03, 5.422561583553362e-03, 3.895344100035186e-03, -1.122668845602450e-02, 3.824498170533967e-03, 1.112480318545249e-02, 2.165024993039236e-02, 3.399028741958767e-02, 6.543054624715753e-03, 4.531532335211376e-05, 2.140688576275668e-08, 3.990142373220480e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
