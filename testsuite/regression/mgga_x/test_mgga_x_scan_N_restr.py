
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_scan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.884522762986202e+00, -4.785633297178155e+00, -4.647023611485404e+00, -4.454926050389025e+00, -4.192978422105144e+00, -3.843934946792869e+00, -3.393790021654554e+00, -2.839223244516171e+00, -2.197517147046585e+00, -1.505584476766062e+00, -8.395764509993099e-01, -5.691015783201449e-01, -5.679719532584931e-01, -4.932536886526030e-01, -3.330236835186423e-01, -1.733961502614364e-01, -6.624642727935899e-02, -1.689025964502426e-02, -2.219081546958480e-03, -1.014935476959485e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_scan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.410712326004933e+00, -6.277666039162361e+00, -6.091143973120514e+00, -5.832569095697250e+00, -5.479809000328290e+00, -5.009400353794469e+00, -4.401895662812342e+00, -3.651171162625761e+00, -2.773995568471954e+00, -1.772682251649627e+00, -1.142960622663081e+00, -7.845002491606714e-01, -8.794093013437496e-01, -6.631170688861311e-01, -4.081577968273493e-01, -2.015412514506046e-01, -6.288445737138323e-02, -2.547607353164275e-02, -3.954826066442547e-03, -1.955051426217061e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_scan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.139273246706624e-06, -3.391835633371230e-06, -3.790247024240207e-06, -4.444581764638904e-06, -5.583353817411182e-06, -7.738105815012498e-06, -1.234518352011909e-05, -2.420172138196666e-05, -6.602681700544864e-05, -3.788874707588375e-04, -8.471851665606083e-04, -5.688579279926469e-03, -2.967994401404831e-02, -4.592541895298746e-02, -1.923934250062398e-01, -7.044670734272328e-01, -7.008686405884913e+00, -2.431693831421342e+00, 2.510369423886119e+02, 1.268831657284365e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_scan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_scan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.652082778405848e-03, 4.732721666778545e-03, 4.850519479695297e-03, 5.023780529984565e-03, 5.281250322995305e-03, 5.670244841839585e-03, 6.276396707672617e-03, 7.292064942908354e-03, 9.402612324588852e-03, 1.850776693275890e-02, 1.073924342103494e-02, 8.414907902893204e-03, 8.044830441771655e-02, 7.543193277436447e-02, 1.044303224417810e-01, 6.954841942512174e-02, 6.007802919753238e-02, 3.517960263800661e-03, 7.116768495169364e-05, 1.744518436170317e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
