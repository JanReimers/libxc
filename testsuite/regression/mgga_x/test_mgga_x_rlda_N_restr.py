
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_rlda_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rlda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.511131903147056e+00, -2.047121766586841e+00, -2.701576917664187e+00, -3.433836814842910e+00, -4.135554351644831e+00, -4.609628675275245e+00, -4.596457436709598e+00, -3.903799125259743e+00, -2.635508620576614e+00, -1.308761169858220e+00, -5.237934453222818e-01, -4.137708371777674e-01, -6.233671824279873e-01, -5.958093516599745e-01, -3.171039690250358e-01, -8.967003614594675e-02, -1.200435596145971e-02, -6.205879212509693e-04, -8.645856914923886e-06, -1.835380491589186e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_rlda_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rlda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.533395709441168e+00, -6.141365299760524e+00, -8.104730752992561e+00, -1.030151044452873e+01, -1.240666305493450e+01, -1.382888602582574e+01, -1.378937231012879e+01, -1.171139737577923e+01, -7.906525861729843e+00, -3.926283509574660e+00, -1.571380335966846e+00, -1.241312511533302e+00, -1.870101547283962e+00, -1.787428054979924e+00, -9.513119070751075e-01, -2.690101084378402e-01, -3.601306788437914e-02, -1.861763763752909e-03, -2.593757074477166e-05, -5.506141474767553e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rlda_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rlda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rlda_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rlda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.411657901731340e-04, -1.055846139433985e-03, -2.007921843380622e-03, -3.680615421236860e-03, -6.399086658628613e-03, -1.030704203366867e-02, -1.485655494209131e-02, -1.820075017292477e-02, -1.758736325479593e-02, -1.233235214575531e-02, -7.247833556268150e-03, -1.173233695254398e-02, -4.010982378767414e-02, -7.053744456785795e-02, -6.369827042692421e-02, -2.931454624051486e-02, -6.227780121585357e-03, -5.078556958632701e-04, -1.110765212898875e-05, -3.703088359495116e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_rlda_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_rlda", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.329326321385072e-03, 8.446769115471884e-03, 1.606337474704498e-02, 2.944492336989488e-02, 5.119269326902891e-02, 8.245633626934935e-02, 1.188524395367305e-01, 1.456060013833981e-01, 1.406989060383674e-01, 9.865881716604251e-02, 5.798266845014520e-02, 9.385869562035187e-02, 3.208785903013932e-01, 5.642995565428636e-01, 5.095861634153936e-01, 2.345163699241189e-01, 4.982224097268285e-02, 4.062845566906161e-03, 8.886121703190998e-05, 2.962470687596093e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
