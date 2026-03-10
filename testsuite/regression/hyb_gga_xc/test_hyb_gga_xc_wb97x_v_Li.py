
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_wb97x_v_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.419274906766292e+00, -9.807441451826094e-01, -2.356275551854289e-01, -4.863213995084082e-02, -8.885412985325233e-03, 9.210905483632908e-04, 4.238157878048216e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_wb97x_v_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.834708524294269e+00, -1.836256897702708e+00, -1.217634680458817e+00, -1.218571249253720e+00, -2.026956212147400e-01, -2.029660060376542e-01, -8.082330660017367e-02, 7.281632719497697e-02, -1.099165218540695e-02, 4.492030108640085e-02, 1.093544386938876e-03, 1.177729259755321e-03, -1.992398550723845e-05, 7.842796822672007e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_wb97x_v_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_wb97x_v", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.457132056458144e-04, 0.000000000000000e+00, -1.452435337952099e-04, -6.372758292328261e-04, 0.000000000000000e+00, -6.354752923531289e-04, -7.708180360886424e-02, 0.000000000000000e+00, -7.691569440886484e-02, 6.075701390392886e-01, 0.000000000000000e+00, 1.077732141527983e+01, -8.059453656522459e+00, 0.000000000000000e+00, 1.267740249802171e+03, 1.281505759434248e-01, 0.000000000000000e+00, 1.362433097408440e-01, 2.236222309469171e-01, 0.000000000000000e+00, 3.361693278780454e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
