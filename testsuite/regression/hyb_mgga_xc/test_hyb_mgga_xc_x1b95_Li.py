
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_x1b95_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_x1b95", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.306863048420908e+00, -9.418387098014511e-01, -3.100780555419770e-01, -1.125005202231798e-01, -5.675904842385728e-02, -7.139673725009302e-02, -2.871142058524342e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_x1b95_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_x1b95", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.632652647960773e+00, -1.633934318220931e+00, -1.128249832588415e+00, -1.129011001994253e+00, -2.738654828579956e-01, -2.737426058661671e-01, -1.454886314782949e-01, -2.017058288225726e-02, -5.290421014758503e-02, -4.137549970415372e-03, -1.996303331827386e-02, -1.994767016572289e-02, -4.003129465565951e-03, -3.455635893077175e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_x1b95_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_x1b95", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.502198660410545e-04, 0.000000000000000e+00, -1.497751535521844e-04, -5.600070836364935e-04, 0.000000000000000e+00, -5.585670508523270e-04, -6.559343948445928e-02, 0.000000000000000e+00, -6.562567933239143e-02, -5.825511263595935e-01, 0.000000000000000e+00, -7.105032358419911e+02, -4.576040031829842e+01, 0.000000000000000e+00, -2.597270408296603e+07, -6.215990067075470e+02, 0.000000000000000e+00, -6.235601255506352e+02, -7.709432533052549e+07, 0.000000000000000e+00, -2.297086720532862e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_x1b95_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_x1b95", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.535420278481736e-03, -1.534572015769308e-03, -1.754667312298455e-03, -1.753913243294452e-03, -4.414736987621212e-04, -4.386980204772438e-04, -9.437213115668530e-02, -1.176431803685685e-07, -1.559459506086731e-02, -3.855053562266754e-11, -1.373116706943410e-07, -1.256638198789001e-07, -8.551510937589908e-12, -4.468127138798551e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
