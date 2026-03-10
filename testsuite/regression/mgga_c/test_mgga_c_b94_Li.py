
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_b94_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.490310332397590e-02, -4.625153314304378e-02, -7.435489068889499e-03, -7.957127468093239e-05, -3.793249656899254e-09, -1.059415131174897e-03, -3.794362067279637e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_b94_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.086597628279731e-01, -1.084583513720346e-01, -4.403912463761890e-02, -4.401362019200338e-02, -2.416561631390202e-02, -2.389227187649022e-02, -1.248941899496716e-03, -5.933462446983244e-02, -2.940502972831828e-03, -4.178243148242340e-02, -7.164969022514680e-03, -6.298425357089592e-05, -2.517318841820323e-02, -2.726961579636866e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_b94_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.430030635079246e-05, 0.000000000000000e+00, 5.405890825211985e-05, 2.350293018329247e-04, 0.000000000000000e+00, 2.335329136816846e-04, 1.203667894805735e-02, 0.000000000000000e+00, 1.185677959376833e-02, 1.733151280953179e+00, 0.000000000000000e+00, 2.309369543669492e+02, 1.715866117074662e+01, 0.000000000000000e+00, 2.556163656540786e+07, 4.690812564569824e+01, 0.000000000000000e+00, 1.013718743687688e+00, 6.683817683448686e+07, 0.000000000000000e+00, 4.682996222902183e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_b94_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.916017025674830e-06, 1.912231848704235e-06, 5.677158580749813e-04, 5.648368491319966e-04, 2.471899566684573e-04, 2.367650056878699e-04, 5.229083439272326e-05, 7.342727697469129e-04, 2.745686181405107e-09, 2.603657800825093e-03, 1.705732685749065e-04, 2.593630705339736e-07, 2.028799729568453e-03, 2.891791128350320e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_b94_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_b94", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.817584957253480e-03, -2.812648202930147e-03, -4.081544828339995e-03, -4.065922780027368e-03, -2.898025576503636e-03, -2.851071354525842e-03, -6.653088912765576e-02, -2.949457368801321e-03, -4.103452852214549e-02, -1.041471598948975e-02, -6.966406996258005e-04, -1.472880922110926e-05, -8.115227710501599e-03, -2.042872647580241e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
