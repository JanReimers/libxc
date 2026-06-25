
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_x_n12_sx_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_n12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.928943014438920e+00, -2.894719396881632e+00, -2.846094377457301e+00, -2.777257894599763e+00, -2.680112896575157e+00, -2.543030404472526e+00, -2.348033427515694e+00, -2.065037139021315e+00, -1.653575582084906e+00, -1.164653264191762e+00, -8.256458685460784e-01, -4.925607645207762e-01, -3.983535331818755e-01, -3.539522463299520e-01, -2.851665076407747e-01, -2.236952308427019e-01, -1.285581245547846e-01, -7.807654951618374e-02, -2.326179887285917e-02, -2.787925458194474e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_x_n12_sx_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_n12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.249256160394483e+00, -2.220430600664950e+00, -2.182694051885715e+00, -2.136033985275510e+00, -2.084340047434418e+00, -2.040424896292780e+00, -2.033239286793597e+00, -2.102029330859276e+00, -2.176137200516318e+00, -1.651941006362556e+00, -7.290798446067881e-01, -5.081164194160095e-01, -4.590409102302440e-01, -3.579664373046817e-01, -2.084291068944177e-01, -1.588163015969604e-01, -1.635721896154941e-01, -8.817525508520013e-02, -3.020565997773104e-02, -3.707955874468481e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_x_n12_sx_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_x_n12_sx", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.748441490386274e-05, -1.845628428210486e-05, -1.990924177946485e-05, -2.210191033900108e-05, -2.541986751675304e-05, -3.030562548338297e-05, -3.645084754561615e-05, -3.788335196837850e-05, -2.957070352441139e-06, 6.269357473038610e-05, -8.429198049744734e-04, -1.204544876936332e-02, -2.580505490603372e-02, -4.278140171322697e-02, -1.579383633887471e-01, -7.179531487543107e-01, 8.489874632633565e-01, -1.222768333659068e+01, -3.413168753746361e+01, -4.384679636492572e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
