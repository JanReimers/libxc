
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_msb86bl_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msb86bl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.569131168806773e+00, -4.479452694996755e+00, -4.353845427817345e+00, -4.179963021474935e+00, -3.943273819608563e+00, -3.628801166328199e+00, -3.225254319825347e+00, -2.732532368357875e+00, -2.171400578436814e+00, -1.570530766146265e+00, -9.936837742644862e-01, -6.190042036821281e-01, -5.590634919142364e-01, -4.763765711562211e-01, -3.395104121566350e-01, -2.139055555762698e-01, -1.248728629998530e-01, -5.671592464394437e-02, -1.808589382166487e-02, -4.037658714782443e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_msb86bl_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msb86bl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.911115355257962e+00, -5.788330042520894e+00, -5.616151631831944e+00, -5.377370529173507e+00, -5.051409702311343e+00, -4.616253347308016e+00, -4.052998905676983e+00, -3.352775681998463e+00, -2.514441107547250e+00, -1.484652965506045e+00, -9.914906281988800e-01, -8.133132493223210e-01, -7.534669776469435e-01, -6.005520413902738e-01, -3.535841819742742e-01, -1.878748069624271e-01, -9.736517835714360e-02, -5.446128655889779e-02, -1.699789083313877e-02, -3.516726258839636e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_msb86bl_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msb86bl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.962043134031966e-06, -2.128909964966461e-06, -2.394113847223183e-06, -2.834659566239082e-06, -3.615154229217846e-06, -5.135791709051267e-06, -8.559847610961261e-06, -1.834075320319600e-05, -6.232625776004418e-05, -4.846070969560227e-04, -1.344352996186934e-03, -5.654156407018857e-03, -1.259756263574189e-02, -5.130572099636015e-02, -2.100790241055742e-01, -5.967805478584333e-01, -5.590579730362689e+00, -4.775848003620996e+01, -1.937628013987871e+03, -3.947106912866471e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_msb86bl_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_msb86bl", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.392545249654415e-05, 4.865360321340733e-05, 5.639982768471989e-05, 6.984724482658688e-05, 9.524004354802967e-05, 1.494293252135802e-04, 2.875934354481949e-04, 7.432175331116953e-04, 2.898332776914583e-03, 1.557743672936716e-02, 5.385923544267922e-03, 5.091036802453168e-03, 1.670986667057642e-02, 6.048069222368307e-02, 7.684849497030716e-02, 9.633671411641325e-03, 1.028057494188630e-02, 2.981296606855884e-05, 6.313897045686874e-09, 2.935831587777210e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
