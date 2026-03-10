
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cam_o3lyp_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_o3lyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.182659140819324e+00, -2.076039074122467e+00, -2.057032407223399e-01, -5.190720251485026e-02, -5.748993546023957e-03, -2.997779326610814e-03, -5.528662946219076e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cam_o3lyp_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_o3lyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.267898731555881e+00, -4.271602014399218e+00, -2.891645668618522e+00, -2.894264702067284e+00, -4.489337302674208e-01, -4.489967438501394e-01, -9.354437038669473e-02, -9.114532633810753e-02, -9.723347960625092e-03, -3.867558461701569e-02, -3.847852560892252e-03, -3.938559412762952e-03, -5.321592118148885e-05, -1.296428093551048e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cam_o3lyp_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_o3lyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.423195986397959e-04, 4.230480491699886e-06, -2.424719635891018e-04, -2.038063256851233e-04, 2.954022849291357e-05, -2.041647318972192e-04, 2.795169083699712e-02, 3.866747919504811e-02, 2.808056040099819e-02, -3.806351276936196e-01, 3.722869163256963e+00, 2.793323514115996e+00, -1.063710591795866e-03, 1.909121184807025e+01, 1.431841046228609e+01, 3.310416086969141e-02, 6.428238830639903e-02, 3.327421136445877e-02, -5.476680309721532e-16, 0.000000000000000e+00, -2.002318614111889e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
