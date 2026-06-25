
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.475570520698586e+00, -3.409926117576478e+00, -3.317982629488437e+00, -3.190713484590970e+00, -3.017526312884279e+00, -2.787610684472236e+00, -2.493158272596878e+00, -2.135274419959492e+00, -1.731684176973132e+00, -1.315701261989372e+00, -8.942788896832120e-01, -5.705662178591786e-01, -4.961730277806548e-01, -4.111032791206153e-01, -3.002715294930408e-01, -1.902970487788321e-01, -9.085904831071080e-02, -2.517862570192077e-02, -3.916370852526246e-03, -3.465702520169015e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.395798937816751e+00, -4.305057780436273e+00, -4.177583455079569e+00, -4.000335493308016e+00, -3.757471438584169e+00, -3.431622370912601e+00, -3.007514495234253e+00, -2.480020997126604e+00, -1.871122558956443e+00, -1.265580224903208e+00, -8.287683222084659e-01, -7.139990448203242e-01, -6.381781644867315e-01, -5.090256731101106e-01, -3.351410320943436e-01, -2.000512215696287e-01, -1.100947616884046e-01, -3.495307016764372e-02, -5.424596403728468e-03, -4.688415397420268e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.299294229211677e-06, -2.489213758831784e-06, -2.792174570986946e-06, -3.297861011243149e-06, -4.198394786335047e-06, -5.956039430504449e-06, -9.852716081199292e-06, -2.010616072923127e-05, -5.362735947390604e-05, -1.935246876766147e-04, -9.562912049036163e-04, -2.900067225404823e-03, -4.499451332031825e-03, -1.140287604026417e-02, -5.699196139362499e-02, -2.901326520637840e-01, -1.017234115658318e+00, -6.410859208011782e-01, 1.464481304233302e+00, 3.167932746696296e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
