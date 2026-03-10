
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_b97_3c_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_3c", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.903342652053652e+00, -1.340288690323653e+00, -4.689561637385050e-01, -1.714885728744173e-01, -8.817959065816855e-02, -1.749888677356955e-02, -3.812453279454303e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_b97_3c_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_3c", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.515074189389063e+00, -2.517337744136009e+00, -1.723884829428739e+00, -1.725368265229269e+00, -2.738165019262634e-01, -2.747333146858729e-01, -2.278086744825836e-01, 1.016294021572309e+00, -4.847484959552800e-02, 6.492827762213720e-01, -2.537614037713247e-02, -2.388016722182670e-02, -9.363144322873889e-04, 6.818386652441568e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_b97_3c_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_3c", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.414719764753363e-05, 0.000000000000000e+00, -1.380357177681360e-05, -2.537289128728125e-04, 0.000000000000000e+00, -2.519090943974229e-04, -1.729385365697015e-01, 0.000000000000000e+00, -1.725511641373982e-01, -2.840327016301908e-01, 0.000000000000000e+00, 1.433578289214927e+02, -1.489912918590477e+02, 0.000000000000000e+00, 1.716475528641244e+04, -6.630613777950392e-01, 0.000000000000000e+00, -3.957020561747535e-01, -8.223587347248227e+00, 0.000000000000000e+00, 2.944594989233644e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
