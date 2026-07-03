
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.928943014438920e+00, -2.894719396881632e+00, -2.846094377457300e+00, -2.777257894599763e+00, -2.680112896575156e+00, -2.543030404472526e+00, -2.348033427515693e+00, -2.065037139021316e+00, -1.653575582084906e+00, -1.164653264191762e+00, -8.256458685460789e-01, -4.925607645207764e-01, -3.983535331818756e-01, -3.539522463299519e-01, -2.851665076407747e-01, -2.236952308427019e-01, -1.285581245547846e-01, -7.807654951618374e-02, -2.326179887285918e-02, -2.787925458194474e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.249256160394481e+00, -2.220430600664950e+00, -2.182694051885714e+00, -2.136033985275509e+00, -2.084340047434417e+00, -2.040424896292780e+00, -2.033239286793597e+00, -2.102029330859276e+00, -2.176137200516315e+00, -1.651941006362558e+00, -7.290798446067871e-01, -5.081164194160095e-01, -4.590409102302441e-01, -3.579664373046816e-01, -2.084291068944178e-01, -1.588163015969599e-01, -1.635721896154943e-01, -8.817525508520023e-02, -3.020565997773112e-02, -3.707955874468483e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.748441490386275e-05, -1.845628428210486e-05, -1.990924177946483e-05, -2.210191033900109e-05, -2.541986751675301e-05, -3.030562548338293e-05, -3.645084754561613e-05, -3.788335196837850e-05, -2.957070352441186e-06, 6.269357473038566e-05, -8.429198049744673e-04, -1.204544876936331e-02, -2.580505490603371e-02, -4.278140171322697e-02, -1.579383633887470e-01, -7.179531487543114e-01, 8.489874632633519e-01, -1.222768333659062e+01, -3.413168753744616e+01, -4.384679636512978e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
