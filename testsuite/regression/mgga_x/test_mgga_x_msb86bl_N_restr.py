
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.569131168806772e+00, -4.479452694996755e+00, -4.353845427817346e+00, -4.179963021474935e+00, -3.943273819608563e+00, -3.628801166328199e+00, -3.225254319825348e+00, -2.732532368357876e+00, -2.171400578436815e+00, -1.570530766146266e+00, -9.936837742644863e-01, -6.190042036821279e-01, -5.590634919142364e-01, -4.763765711562211e-01, -3.395104121566350e-01, -2.139055555762698e-01, -1.248728629998530e-01, -5.671592464394437e-02, -1.808589382166488e-02, -4.037658714782448e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.911115355257961e+00, -5.788330042520895e+00, -5.616151631831945e+00, -5.377370529173506e+00, -5.051409702311345e+00, -4.616253347308016e+00, -4.052998905676983e+00, -3.352775681998464e+00, -2.514441107547249e+00, -1.484652965506046e+00, -9.914906281988803e-01, -8.133132493223210e-01, -7.534669776469436e-01, -6.005520413902740e-01, -3.535841819742742e-01, -1.878748069624274e-01, -9.736517835714362e-02, -5.446128655889777e-02, -1.699789083313876e-02, -3.516726258839633e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.962043134031965e-06, -2.128909964966460e-06, -2.394113847223183e-06, -2.834659566239085e-06, -3.615154229217849e-06, -5.135791709051272e-06, -8.559847610961259e-06, -1.834075320319606e-05, -6.232625776004424e-05, -4.846070969560225e-04, -1.344352996186935e-03, -5.654156407018858e-03, -1.259756263574191e-02, -5.130572099636010e-02, -2.100790241055746e-01, -5.967805478584309e-01, -5.590579730362692e+00, -4.775848003621017e+01, -1.937628013987882e+03, -3.947106912866486e+05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.392545249654536e-05, 4.865360321340636e-05, 5.639982768471988e-05, 6.984724482659068e-05, 9.524004354803005e-05, 1.494293252135824e-04, 2.875934354481916e-04, 7.432175331117075e-04, 2.898332776914588e-03, 1.557743672936715e-02, 5.385923544267930e-03, 5.091036802453186e-03, 1.670986667057644e-02, 6.048069222368297e-02, 7.684849497030734e-02, 9.633671411641089e-03, 1.028057494188628e-02, 2.981296606856423e-05, 6.313897045785896e-09, 2.935831551469765e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
