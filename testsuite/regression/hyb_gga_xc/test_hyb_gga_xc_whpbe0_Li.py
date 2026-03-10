
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_whpbe0_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_whpbe0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.806122003462828e-01, -3.364062433219692e-01, -7.962600424507060e-02, -3.361759650517074e-02, -4.399239061647301e-03, -1.927364327235281e-05, -1.237669350373461e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_whpbe0_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_whpbe0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.490180785118411e-01, -6.494254101334943e-01, -4.536962712632328e-01, -4.539435107388504e-01, -8.873747561767655e-02, -8.878528554137492e-02, -5.288443402582699e-02, -9.767474852576259e-02, -1.020511389599938e-02, 3.428185822405089e-01, -4.043850608850358e-05, -3.947364987120501e-05, -2.980017138960144e-10, -1.070702880783187e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_whpbe0_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_whpbe0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.704102993506766e-05, 9.190971700708737e-05, -1.682390212670920e-05, -1.004078880281226e-04, 2.980993506782571e-04, -9.960967827425663e-05, -1.526717037885361e-02, 6.249948659585068e-03, -1.522256549898599e-02, 2.952200645455289e+00, 6.762268918356342e+00, 3.381029382522827e+00, 6.249034463277419e+00, 2.258698854598491e+01, 1.129349427295100e+01, 2.859296212035062e-05, 3.357174600577143e-04, 4.268622266007829e-05, 1.606476523264849e-06, 3.212964916328967e-06, 1.606480298878816e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
