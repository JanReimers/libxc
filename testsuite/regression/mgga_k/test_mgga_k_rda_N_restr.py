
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.851576319010160e+02, -9.841765635094239e+01, -2.930958559488909e+01, 1.811649596654968e+01, 4.304226763931370e+01, 4.831766139915703e+01, 3.924650867124354e+01, 2.282279053458544e+01, 2.553415692765113e+01, 2.093174620321400e+01, 1.170551298931958e+01, 5.236598723828647e+00, 1.331817343132445e+00, 6.475257407633698e-01, 9.519850477493307e-01, 5.411126814180022e-01, 5.593749330952317e-01, 6.209850742988359e-01, 6.015738367687592e-01, 5.742172521113631e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.616363295345056e+01, 1.562193669047963e+02, 1.963074204059780e+02, 1.904286368076107e+02, 1.522888383912564e+02, 1.003946084815531e+02, 5.056439314784929e+01, 1.298699307853401e+01, 1.613200817633792e+01, 2.209220393219525e+01, 1.078947949647942e+01, 6.167055258323482e+00, 1.706662010717372e+00, 4.444189877502814e-01, 1.036284153948628e+00, 3.030984589709285e-02, -6.271523206261617e-01, -6.734223545764213e-01, -6.047553772588371e-01, -5.742570267462201e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.235237805784282e-04, 2.643923462331474e-04, 2.119477929430483e-04, 1.685303068765442e-04, 1.365508494892209e-04, 1.259688114329908e-04, 2.060936579434953e-04, 1.167722308671322e-03, 1.366324823573733e-03, 1.986128005597554e-03, -2.377103148081240e-03, -7.300534100959308e-02, 7.024668815512012e-04, 2.356166665142298e-01, 9.191827372669241e-02, 2.929834280418028e+00, 9.140036882031747e+01, 3.820599602201485e+03, 4.376230954547746e+05, 3.237673086608065e+08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([9.359542449412557e-02, 1.182366523430921e-01, 1.367918069751692e-01, 1.399263533472073e-01, 1.174568605959470e-01, 6.007474664141689e-02, -4.375916278916058e-02, -1.118845259164893e-01, 2.486169311219874e-01, 6.108983590550220e-02, 7.172053266948417e-02, 1.050106876237217e-01, -8.790410152529689e-02, -1.543238462083104e-03, 9.851205403230512e-02, 4.897541191410373e-02, 2.946193777564129e-02, 1.807198960035877e-03, 6.987649462874666e-06, 1.635473730443633e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
