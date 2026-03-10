
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_bkl1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.950675560373338e-02, -8.788577601909375e-03, -1.141323596159649e-04, -6.772543386575351e-03, -5.611058163021432e-05, -1.949915099178079e-10, -7.968885967768458e-18]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_bkl1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.066071948633824e-02, -7.060703282641446e-02, -3.962233240238012e-02, -3.959578888440216e-02, -6.971253557902393e-04, -6.973604353189575e-04, -2.232444831159503e-02, -8.990733207201748e-03, -3.427927971155070e-04, 2.033831576609057e-02, -1.262450087083821e-09, -1.268791164052884e-09, -3.169427882036141e-17, -3.939211424500849e-17]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_bkl1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_bkl1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.382408543882473e-05, 8.764817087764946e-05, 4.382408543882473e-05, 8.146369230788611e-05, 1.629273846157722e-04, 8.146369230788611e-05, 1.422654737452754e-04, 2.845309474905507e-04, 1.422654737452754e-04, 7.306938232593866e+00, 1.461387646518773e+01, 7.306938232593866e+00, 6.249133821701892e-01, 1.249826764340378e+00, 6.249133821701892e-01, 4.303248192532204e-06, 8.606496385064407e-06, 4.303248192532204e-06, 4.099092200944998e-08, 8.198184401889997e-08, 4.099092200944998e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
