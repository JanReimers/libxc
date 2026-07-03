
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.511131903147056e+00, -2.047121766586841e+00, -2.701576917664186e+00, -3.433836814842909e+00, -4.135554351644832e+00, -4.609628675275245e+00, -4.596457436709598e+00, -3.903799125259743e+00, -2.635508620576613e+00, -1.308761169858220e+00, -5.237934453222816e-01, -4.137708371777673e-01, -6.233671824279873e-01, -5.958093516599745e-01, -3.171039690250357e-01, -8.967003614594672e-02, -1.200435596145970e-02, -6.205879212509699e-04, -8.645856914923881e-06, -1.835380491589185e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.533395709441167e+00, -6.141365299760523e+00, -8.104730752992559e+00, -1.030151044452873e+01, -1.240666305493450e+01, -1.382888602582574e+01, -1.378937231012879e+01, -1.171139737577923e+01, -7.906525861729840e+00, -3.926283509574659e+00, -1.571380335966845e+00, -1.241312511533302e+00, -1.870101547283961e+00, -1.787428054979923e+00, -9.513119070751069e-01, -2.690101084378402e-01, -3.601306788437909e-02, -1.861763763752910e-03, -2.593757074477165e-05, -5.506141474767552e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.411657901731338e-04, -1.055846139433986e-03, -2.007921843380623e-03, -3.680615421236859e-03, -6.399086658628616e-03, -1.030704203366867e-02, -1.485655494209131e-02, -1.820075017292477e-02, -1.758736325479592e-02, -1.233235214575531e-02, -7.247833556268147e-03, -1.173233695254398e-02, -4.010982378767414e-02, -7.053744456785795e-02, -6.369827042692422e-02, -2.931454624051486e-02, -6.227780121585346e-03, -5.078556958632710e-04, -1.110765212898875e-05, -3.703088359495115e-08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.329326321385070e-03, 8.446769115471885e-03, 1.606337474704498e-02, 2.944492336989487e-02, 5.119269326902893e-02, 8.245633626934935e-02, 1.188524395367305e-01, 1.456060013833982e-01, 1.406989060383674e-01, 9.865881716604247e-02, 5.798266845014518e-02, 9.385869562035187e-02, 3.208785903013932e-01, 5.642995565428636e-01, 5.095861634153938e-01, 2.345163699241189e-01, 4.982224097268277e-02, 4.062845566906168e-03, 8.886121703191000e-05, 2.962470687596092e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
