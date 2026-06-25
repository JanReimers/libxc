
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.884522762986203e+00, -4.785633297178157e+00, -4.647023611485405e+00, -4.454926050389026e+00, -4.192978422105144e+00, -3.843934946792870e+00, -3.393790021654555e+00, -2.839223244516173e+00, -2.197517147046586e+00, -1.505584476766062e+00, -8.395764509993099e-01, -5.691015783201450e-01, -5.679719532584931e-01, -4.932536886526030e-01, -3.330236835186423e-01, -1.733961502614364e-01, -6.624642727935902e-02, -1.689025964502426e-02, -2.219081546958481e-03, -1.014935476959485e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.410712326004934e+00, -6.277666039162363e+00, -6.091143973120515e+00, -5.832569095697250e+00, -5.479809000328292e+00, -5.009400353794469e+00, -4.401895662812342e+00, -3.651171162625762e+00, -2.773995568471955e+00, -1.772682251649628e+00, -1.142960622663081e+00, -7.845002491606715e-01, -8.794093013437498e-01, -6.631170688861312e-01, -4.081577968273494e-01, -2.015412514506059e-01, -6.288445737138312e-02, -2.547607353164279e-02, -3.954826066442548e-03, -1.955051426217062e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.139273246706626e-06, -3.391835633371235e-06, -3.790247024240207e-06, -4.444581764638898e-06, -5.583353817411181e-06, -7.738105815012495e-06, -1.234518352011911e-05, -2.420172138196674e-05, -6.602681700544861e-05, -3.788874707588376e-04, -8.471851665606083e-04, -5.688579279926468e-03, -2.967994401404832e-02, -4.592541895298749e-02, -1.923934250062400e-01, -7.044670734272100e-01, -7.008686405884944e+00, -2.431693831421149e+00, 2.510369423886118e+02, 1.268831657284365e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.652082778405854e-03, 4.732721666778547e-03, 4.850519479695295e-03, 5.023780529984560e-03, 5.281250322995311e-03, 5.670244841839583e-03, 6.276396707672620e-03, 7.292064942908369e-03, 9.402612324588852e-03, 1.850776693275888e-02, 1.073924342103493e-02, 8.414907902893207e-03, 8.044830441771665e-02, 7.543193277436451e-02, 1.044303224417812e-01, 6.954841942511973e-02, 6.007802919753275e-02, 3.517960263800616e-03, 7.116768495169366e-05, 1.744518436170291e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
