
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_scan0_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_scan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.663392072239652e+00, -3.589224972883617e+00, -3.485267708614054e+00, -3.341194537791769e+00, -3.144733816578858e+00, -2.882951210094652e+00, -2.545342516240916e+00, -2.129417433387129e+00, -1.648137860284939e+00, -1.129188357574547e+00, -6.296823382494824e-01, -4.268261837401087e-01, -4.259789649438699e-01, -3.699402664894522e-01, -2.497677626389817e-01, -1.300471126960773e-01, -4.968482045951926e-02, -1.266769473376820e-02, -1.664311160218861e-03, -7.612016077196136e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_scan0_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_scan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.808034244503701e+00, -4.708249529371773e+00, -4.568357979840386e+00, -4.374426821772937e+00, -4.109856750246219e+00, -3.757050265345852e+00, -3.301421747109257e+00, -2.738378371969322e+00, -2.080496676353966e+00, -1.329511688737221e+00, -8.572204669973109e-01, -5.883751868705036e-01, -6.595569760078124e-01, -4.973378016645984e-01, -3.061183476205120e-01, -1.511559385879544e-01, -4.716334302853734e-02, -1.910705514873209e-02, -2.966119549831911e-03, -1.466288569662796e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_scan0_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_scan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.354454935029969e-06, -2.543876725028426e-06, -2.842685268180155e-06, -3.333436323479174e-06, -4.187515363058385e-06, -5.803579361259371e-06, -9.258887640089329e-06, -1.815129103647505e-05, -4.952011275408646e-05, -2.841656030691282e-04, -6.353888749204561e-04, -4.266434459944851e-03, -2.225995801053624e-02, -3.444406421474062e-02, -1.442950687546800e-01, -5.283503050704075e-01, -5.256514804413708e+00, -1.823770373565862e+00, 1.882777067914588e+02, 9.516237429632736e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_scan0_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_scan0", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.489062083804390e-03, 3.549541250083910e-03, 3.637889609771471e-03, 3.767835397488420e-03, 3.960937742246483e-03, 4.252683631379687e-03, 4.707297530754466e-03, 5.469048707181276e-03, 7.051959243441638e-03, 1.388082519956916e-02, 8.054432565776197e-03, 6.311180927169906e-03, 6.033622831328748e-02, 5.657394958077339e-02, 7.832274183133586e-02, 5.216131456883980e-02, 4.505852189814956e-02, 2.638470197850462e-03, 5.337576371377025e-05, 1.308388827127719e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
