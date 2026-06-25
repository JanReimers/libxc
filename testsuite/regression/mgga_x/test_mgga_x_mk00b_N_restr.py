
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mk00b_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mk00b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.275020163556745e+00, -1.704937629603825e+00, -2.230142673233955e+00, -2.818358024996278e+00, -3.383297100542502e+00, -3.767906143494884e+00, -3.765533882486655e+00, -3.224051485237371e+00, -2.228571420395631e+00, -1.189119385721732e+00, -5.359162394861554e-01, -3.475061920471609e-01, -5.050719834619091e-01, -4.911622527357017e-01, -2.783045526900206e-01, -1.090788051220423e-01, -6.192715454760284e-02, -6.017616681578460e-02, -5.242945321050281e-02, -3.995929239854033e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mk00b_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mk00b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.545594880425512e+00, -4.830770730173415e+00, -6.399727413375432e+00, -8.154633852735984e+00, -9.835092483655934e+00, -1.096752001985067e+01, -1.092809124242484e+01, -9.254486782621594e+00, -6.195951992116209e+00, -3.001161471051869e+00, -1.147964076333211e+00, -9.735031154767156e-01, -1.488125093034845e+00, -1.413073509731673e+00, -7.356068918609511e-01, -1.849960689546882e-01, -6.080510682287849e-03, 4.730980189914249e-04, -7.549938414992192e-03, -5.792508484966486e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mk00b_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mk00b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.816283328058031e-06, -1.965598908144313e-06, -2.201630783038814e-06, -2.590376733849915e-06, -3.269365541003771e-06, -4.558899612358294e-06, -7.317243164019055e-06, -1.429281760099018e-05, -3.652588686667066e-05, -1.325309736473579e-04, -7.057664881432758e-04, -3.332732752057387e-03, -6.115251522971678e-03, -1.345736112735744e-02, -5.490661695419061e-02, -4.283950736972648e-01, -6.270156933814543e+00, -1.837304379158161e+02, -1.698063319224777e+04, -1.004032042500272e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mk00b_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mk00b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.329326321385072e-04, -8.446769115471885e-04, -1.606337474704498e-03, -2.944492336989488e-03, -5.119269326902891e-03, -8.245633626934935e-03, -1.188524395367305e-02, -1.456060013833982e-02, -1.406989060383675e-02, -9.865881716604252e-03, -5.798266845014522e-03, -9.385869562035189e-03, -3.208785903013932e-02, -5.642995565428638e-02, -5.095861634153936e-02, -2.345163699241189e-02, -4.982224097268286e-03, -4.062845566906161e-04, -8.886121703190997e-06, -2.962470687596093e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mk00b_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mk00b", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.463461057108058e-03, 6.757415292377508e-03, 1.285069979763599e-02, 2.355593869591591e-02, 4.095415461522313e-02, 6.596506901547948e-02, 9.508195162938438e-02, 1.164848011067185e-01, 1.125591248306940e-01, 7.892705373283401e-02, 4.638613476011617e-02, 7.508695649628151e-02, 2.567028722411145e-01, 4.514396452342910e-01, 4.076689307323149e-01, 1.876130959392951e-01, 3.985779277814629e-02, 3.250276453524928e-03, 7.108897362552797e-05, 2.369976550076874e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
