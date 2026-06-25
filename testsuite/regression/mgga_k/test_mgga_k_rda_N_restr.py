
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_k_rda_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_rda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.851576319010163e+02, -9.841765635094251e+01, -2.930958559488910e+01, 1.811649596654969e+01, 4.304226763931368e+01, 4.831766139915702e+01, 3.924650867124356e+01, 2.282279053458544e+01, 2.553415692765114e+01, 2.093174620321400e+01, 1.170551298931959e+01, 5.236598723828650e+00, 1.331817343132445e+00, 6.475257407633699e-01, 9.519850477493303e-01, 5.411126814180023e-01, 5.593749330952319e-01, 6.209850742988359e-01, 6.015738367687595e-01, 5.742172521113631e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_k_rda_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_rda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.616363295345042e+01, 1.562193669047963e+02, 1.963074204059780e+02, 1.904286368076109e+02, 1.522888383912562e+02, 1.003946084815531e+02, 5.056439314784936e+01, 1.298699307853405e+01, 1.613200817633791e+01, 2.209220393219524e+01, 1.078947949647943e+01, 6.167055258323479e+00, 1.706662010717371e+00, 4.444189877502815e-01, 1.036284153948628e+00, 3.030984589709318e-02, -6.271523206261619e-01, -6.734223545764209e-01, -6.047553772588379e-01, -5.742570267462210e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_rda_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_rda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.235237805784285e-04, 2.643923462331476e-04, 2.119477929430485e-04, 1.685303068765445e-04, 1.365508494892209e-04, 1.259688114329904e-04, 2.060936579434951e-04, 1.167722308671322e-03, 1.366324823573733e-03, 1.986128005597548e-03, -2.377103148081249e-03, -7.300534100959294e-02, 7.024668815512631e-04, 2.356166665142299e-01, 9.191827372669195e-02, 2.929834280418027e+00, 9.140036882031740e+01, 3.820599602201486e+03, 4.376230954547746e+05, 3.237673086608065e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_k_rda_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_k_rda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.359542449412565e-02, 1.182366523430922e-01, 1.367918069751693e-01, 1.399263533472074e-01, 1.174568605959467e-01, 6.007474664141700e-02, -4.375916278916049e-02, -1.118845259164891e-01, 2.486169311219877e-01, 6.108983590550226e-02, 7.172053266948429e-02, 1.050106876237218e-01, -8.790410152529696e-02, -1.543238462083068e-03, 9.851205403230509e-02, 4.897541191410378e-02, 2.946193777564138e-02, 1.807198960035885e-03, 6.987649462875085e-06, 1.635473730449400e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
