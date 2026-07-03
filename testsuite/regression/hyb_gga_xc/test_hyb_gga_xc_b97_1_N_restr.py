
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_b97_1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.475570520698587e+00, -3.409926117576479e+00, -3.317982629488437e+00, -3.190713484590971e+00, -3.017526312884279e+00, -2.787610684472236e+00, -2.493158272596879e+00, -2.135274419959493e+00, -1.731684176973132e+00, -1.315701261989372e+00, -8.942788896832120e-01, -5.705662178591785e-01, -4.961730277806549e-01, -4.111032791206153e-01, -3.002715294930406e-01, -1.902970487788321e-01, -9.085904831071076e-02, -2.517862570192078e-02, -3.916370852526239e-03, -3.465702520169014e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_b97_1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.395798937816752e+00, -4.305057780436274e+00, -4.177583455079570e+00, -4.000335493308016e+00, -3.757471438584169e+00, -3.431622370912601e+00, -3.007514495234254e+00, -2.480020997126604e+00, -1.871122558956443e+00, -1.265580224903209e+00, -8.287683222084656e-01, -7.139990448203237e-01, -6.381781644867317e-01, -5.090256731101105e-01, -3.351410320943436e-01, -2.000512215696288e-01, -1.100947616884045e-01, -3.495307016764361e-02, -5.424596403728411e-03, -4.688415397420232e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_b97_1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_b97_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.299294229211677e-06, -2.489213758831785e-06, -2.792174570986947e-06, -3.297861011243151e-06, -4.198394786335041e-06, -5.956039430504448e-06, -9.852716081199291e-06, -2.010616072923125e-05, -5.362735947390603e-05, -1.935246876766147e-04, -9.562912049036157e-04, -2.900067225404818e-03, -4.499451332031821e-03, -1.140287604026419e-02, -5.699196139362488e-02, -2.901326520637836e-01, -1.017234115658320e+00, -6.410859208011956e-01, 1.464481304226886e+00, 3.167932744996879e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
