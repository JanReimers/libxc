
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.021411781580963e-02, -6.922765996129018e-02, -6.781577273978580e-02, -6.579960197023371e-02, -6.293069892548245e-02, -5.887239761385109e-02, -5.319402306376710e-02, -4.543004578037808e-02, -3.537402367542627e-02, -2.389018594287862e-02, -1.475315302755167e-02, -4.654084953731816e-02, -5.453623185251329e-02, -4.004451745022260e-02, -2.240898821908946e-02, -3.555646240332513e-03, 3.996070668716569e-03, -8.723863351877803e-03, -3.350389795362677e-03, -4.454830836828036e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.296546563309637e-01, -1.284816396936490e-01, -1.267728858425105e-01, -1.242696512185478e-01, -1.205726838400758e-01, -1.150500738449935e-01, -1.066765567614714e-01, -9.379505723249418e-02, -7.415343483977158e-02, -4.851059294203912e-02, -4.696753232984621e-02, -8.957176200229607e-02, -8.124379952064979e-02, -7.979975837468573e-02, -6.921896733241539e-02, -4.443119996750326e-02, 2.703430516806399e-03, 1.626763535509477e-04, -4.274888434767385e-03, -5.873120727224604e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([6.098774701463823e-07, 6.473549169995020e-07, 7.048988010897592e-07, 7.956639626667267e-07, 9.441871906538704e-07, 1.199255351119857e-06, 1.663774328980716e-06, 2.558945357383011e-06, 4.291434795615631e-06, 7.424733226078722e-06, 7.471499456710337e-05, 3.221564583490806e-03, 7.990715865671788e-03, 1.375291200985755e-02, 4.375020341036909e-02, 2.305004710307330e-01, 3.493115142467370e-01, -2.516320428208527e+01, -1.194475128946756e+01, -1.663470461749525e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
