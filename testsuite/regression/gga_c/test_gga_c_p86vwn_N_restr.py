
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_p86vwn_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86vwn", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.021411781581013e-02, -6.922765996129018e-02, -6.781577273978584e-02, -6.579960197023332e-02, -6.293069892548289e-02, -5.887239761385111e-02, -5.319402306376705e-02, -4.543004578037782e-02, -3.537402367542630e-02, -2.389018594287863e-02, -1.475315302755172e-02, -4.654084953731814e-02, -5.453623185251343e-02, -4.004451745022249e-02, -2.240898821908946e-02, -3.555646240332555e-03, 3.996070668716573e-03, -8.723863351877813e-03, -3.350389795362681e-03, -4.454830836828044e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_p86vwn_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86vwn", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.296546563309643e-01, -1.284816396936490e-01, -1.267728858425105e-01, -1.242696512185473e-01, -1.205726838400763e-01, -1.150500738449934e-01, -1.066765567614714e-01, -9.379505723249380e-02, -7.415343483977160e-02, -4.851059294203917e-02, -4.696753232984622e-02, -8.957176200229604e-02, -8.124379952064997e-02, -7.979975837468556e-02, -6.921896733241539e-02, -4.443119996750330e-02, 2.703430516806404e-03, 1.626763535509321e-04, -4.274888434767387e-03, -5.873120727224609e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_p86vwn_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_p86vwn", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([6.098774701463820e-07, 6.473549169995021e-07, 7.048988010897585e-07, 7.956639626667261e-07, 9.441871906538687e-07, 1.199255351119855e-06, 1.663774328980718e-06, 2.558945357383010e-06, 4.291434795615627e-06, 7.424733226078732e-06, 7.471499456710306e-05, 3.221564583490806e-03, 7.990715865671790e-03, 1.375291200985754e-02, 4.375020341036909e-02, 2.305004710307328e-01, 3.493115142467352e-01, -2.516320428208527e+01, -1.194475128946749e+01, -1.663470461749490e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
