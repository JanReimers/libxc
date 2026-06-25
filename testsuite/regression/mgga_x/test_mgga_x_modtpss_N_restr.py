
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_modtpss_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_modtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.696490409111902e+00, -4.601504752592083e+00, -4.468389519255900e+00, -4.283962238077279e+00, -4.032618729374916e+00, -3.698111131491891e+00, -3.267955037234409e+00, -2.742189452071616e+00, -2.148740883079315e+00, -1.560008957962702e+00, -1.029070542282491e+00, -6.496284693979447e-01, -5.601816120609215e-01, -4.787036344615264e-01, -3.418293099120674e-01, -2.206472113200112e-01, -1.210230889802804e-01, -4.193446853220668e-02, -8.770073805276628e-03, -9.701626090629275e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_modtpss_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_modtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.751165652856528e+00, -5.640531807896497e+00, -5.485327330523444e+00, -5.269901832081145e+00, -4.975286536270432e+00, -4.580356207037334e+00, -4.064210547926677e+00, -3.408173942288343e+00, -2.595975250361577e+00, -1.672118749369004e+00, -9.761961084179981e-01, -8.296169655633059e-01, -7.284990571891815e-01, -5.826245988593446e-01, -3.869298285167692e-01, -1.901212526196792e-01, -1.342695712350001e-01, -5.473401307773169e-02, -1.168198747419094e-02, -1.293533891169832e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_modtpss_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_modtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.455253013690452e-05, -1.500646273251519e-05, -1.567592897680907e-05, -1.667284250544952e-05, -1.817757689189663e-05, -2.049928860690138e-05, -2.427245529493451e-05, -3.159780663439521e-05, -5.547627274093337e-05, -1.980903925779538e-04, -1.182124534901653e-03, -2.640049973530742e-03, -1.500368599274981e-02, -4.198061184796054e-02, -9.008467616835047e-02, -5.770835366330235e-01, -1.839142240460213e+00, -2.655877967324366e+00, -3.115898553769614e+00, -3.436715761369581e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_modtpss_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_modtpss", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.063642489940818e-02, 2.000215127301230e-02, 1.911206950258593e-02, 1.787636448052566e-02, 1.618790723977082e-02, 1.393736759269810e-02, 1.106248352540324e-02, 7.682228722707247e-03, 4.369304591646231e-03, 2.209312945894164e-03, 1.506945723527221e-03, -3.183102243295003e-04, 8.751909546381963e-03, 3.351890099002111e-02, 1.660510215696114e-02, 2.521632346301173e-03, 2.754758685166210e-05, 6.364667896381583e-09, 6.146918838973973e-14, 7.210667027027390e-21]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
