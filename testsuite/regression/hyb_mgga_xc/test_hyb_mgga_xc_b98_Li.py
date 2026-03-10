
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_b98_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b98", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.364573090182810e-01, -1.042420391468050e+00, -3.997945540744015e-01, -1.233027719298141e-01, -6.883414387420987e-02, -1.844233723353857e-02, -3.556296480252319e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_b98_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b98", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.138426306409951e+00, -1.139209656375862e+00, -1.438745472901003e+00, -1.439827798313529e+00, -3.596906284583564e-01, -3.602292293759149e-01, -2.026911831339334e-01, -1.109406332014732e-02, -5.859882767474244e-02, 6.978073229586493e-03, -2.511945276427074e-02, -2.474939517751691e-02, -5.241036992465110e-04, -3.514164492896394e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b98_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b98", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.389430199973580e-04, 0.000000000000000e+00, 4.380888481775581e-04, -5.476443009576969e-04, 0.000000000000000e+00, -5.466336179568375e-04, -6.902439948865066e-02, 0.000000000000000e+00, -6.856989454682000e-02, 2.077732379333104e+01, 0.000000000000000e+00, 1.755565641313860e+01, -7.130418550063342e+01, 0.000000000000000e+00, 7.094609552896173e+04, 3.230121098517428e-01, 0.000000000000000e+00, 1.552504580102979e+01, 1.098559473323447e+00, 0.000000000000000e+00, 3.336760405734511e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b98_Li_2_vlapl():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b98", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.001998055668172e-05, -4.026909134222803e-05, -2.487298543349549e-03, -2.487685972662787e-03, -4.517946251108991e-03, -4.494547124965011e-03, -1.864187085519509e-02, 4.780296141514606e-09, -4.999125518572917e-02, 3.723926959534842e-13, -6.708916344831294e-10, -6.058943412844245e-10, -2.210817000205485e-16, -6.052028498269245e-17]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b98_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b98", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.276471406223470e-02, -2.279346458857262e-02, 9.511030763562533e-03, 9.517159892112428e-03, 1.665911859380763e-02, 1.648825978258119e-02, -7.556705158247908e-01, -2.242155670313408e-04, 1.705222629668443e-01, -2.890595106468183e-05, -9.546633249534532e-08, -2.255708885489445e-04, -1.718526280655306e-16, -1.455601221915751e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
