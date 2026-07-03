
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97x_v_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.515646052058723e+00, -3.446677033763145e+00, -3.350111913148503e+00, -3.216512119371447e+00, -3.034832704347810e+00, -2.793856890031366e+00, -2.485597645256337e+00, -2.111586178803567e+00, -1.691472696596434e+00, -1.261956574994544e+00, -8.143328000646927e-01, -4.650783206357357e-01, -3.892429277171678e-01, -3.025755796465691e-01, -1.892742315282011e-01, -8.336243931971338e-02, -1.431340136701318e-02, 1.003970794517211e-03, 4.311995678442112e-04, 4.385359605805930e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97x_v_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.469609231846563e+00, -4.372950255139896e+00, -4.237288501402771e+00, -4.048901455189186e+00, -3.791223000675590e+00, -3.446202268447228e+00, -2.997793285024192e+00, -2.438815605428893e+00, -1.784984987352980e+00, -1.120082621246620e+00, -6.779209812562795e-01, -6.123486594513785e-01, -5.384480318048607e-01, -4.052435315186227e-01, -2.373295115321586e-01, -1.022292119240657e-01, -2.787051508573289e-02, 2.821478740256311e-04, 5.648920964112273e-04, 5.933227732098366e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97x_v_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_v", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.599444594337530e-06, -2.825611776818823e-06, -3.185419781401433e-06, -3.783612542900833e-06, -4.843027839485685e-06, -6.897168673978237e-06, -1.142952598383670e-05, -2.342571867007641e-05, -6.395269826161999e-05, -2.439995937531697e-04, -1.210825499181055e-03, -2.998161952559084e-03, -2.766123905700624e-03, -9.806879064066385e-03, -4.128652802090945e-02, -1.817898518593106e-01, 3.579474719265563e-03, 1.146833524554556e+00, 1.968437936414051e+00, 2.461351559209294e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
