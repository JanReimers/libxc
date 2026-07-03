
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_cam_b3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.484499668492969e+00, -3.417904136364308e+00, -3.324631521329409e+00, -3.195515578202909e+00, -3.019760715983381e+00, -2.786203940903088e+00, -2.486261423662095e+00, -2.119070161704458e+00, -1.697691251391608e+00, -1.249924282539318e+00, -8.086589591615101e-01, -5.039002291259250e-01, -4.245794850300605e-01, -3.430522592509193e-01, -2.285676318586757e-01, -1.158729550454956e-01, -4.913564852707283e-02, -3.672633696716173e-02, -2.183853908261076e-02, -1.436881250342674e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_cam_b3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.358103902526950e+00, -4.266184052785653e+00, -4.137379871284051e+00, -3.958957451144015e+00, -3.715868799130745e+00, -3.392504339662409e+00, -2.976995516468246e+00, -2.469565886737068e+00, -1.896311769764231e+00, -1.327175802715738e+00, -8.695035374236938e-01, -6.379279838479501e-01, -5.591178063468988e-01, -4.382897864346129e-01, -2.906346963506284e-01, -1.626761755743347e-01, -7.057404366422351e-02, -2.069740236096107e-02, -7.388327006696697e-03, -2.544773617668591e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_cam_b3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_cam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.177495084653449e-06, -3.422058332714561e-06, -3.805676068444323e-06, -4.430279455980477e-06, -5.502501344527897e-06, -7.485456750017883e-06, -1.155305989728468e-05, -2.116125413533474e-05, -4.846107444663771e-05, -1.458109299316919e-04, -6.266626259732792e-04, -3.913050269542015e-03, -7.559987444932820e-03, -1.265189977736409e-02, -2.787738176762791e-02, -3.197912117468282e-04, 9.747903450709496e-01, -5.946300898394765e+01, -5.907237058686635e+03, -3.512424801234828e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
