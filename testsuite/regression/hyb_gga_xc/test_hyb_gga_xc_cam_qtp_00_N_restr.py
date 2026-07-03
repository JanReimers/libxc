
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cam_qtp_00_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.998080341323979e+00, -1.960126268614194e+00, -1.906959459425479e+00, -1.833342341613705e+00, -1.733092318408803e+00, -1.599781875283824e+00, -1.428375421109935e+00, -1.218061156616701e+00, -9.755596430604868e-01, -7.153821684726080e-01, -4.593120678623964e-01, -2.939450362066610e-01, -2.491680798780936e-01, -1.995533316075415e-01, -1.282893180722555e-01, -5.432697600675127e-02, -1.150091280275702e-02, -1.321926766849521e-02, -6.662162605241585e-03, -3.822759351725007e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cam_qtp_00_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.498931375906756e+00, -2.446729917592146e+00, -2.373585774796759e+00, -2.272273827346686e+00, -2.134263669993000e+00, -1.950727375299805e+00, -1.715015095403698e+00, -1.427484100476832e+00, -1.103549643924358e+00, -7.840721171853001e-01, -5.253166335041943e-01, -3.780400822147794e-01, -3.304977325075043e-01, -2.626703286964086e-01, -1.799789926786823e-01, -1.078231800576178e-01, -4.664573609580802e-02, -1.034767123599998e-02, -3.269073194682982e-03, -8.238840226839244e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cam_qtp_00_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_qtp_00", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.768538328332077e-06, -1.903642202406078e-06, -2.115358026750725e-06, -2.459563981132614e-06, -3.049088243488157e-06, -4.135311897550511e-06, -6.349379309524161e-06, -1.151772293448075e-05, -2.583472391990018e-05, -7.365072925112494e-05, -2.779044416284165e-04, -1.769033353293249e-03, -3.354546629832320e-03, -4.684348103828794e-03, -1.860402655293285e-03, 1.537611948768965e-01, 2.747212227387144e+00, -1.218780643068980e+01, -1.519003829290529e+03, -9.031949488889877e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
