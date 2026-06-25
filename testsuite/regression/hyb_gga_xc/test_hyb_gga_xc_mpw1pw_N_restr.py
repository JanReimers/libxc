
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpw1pw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1pw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.313697813772585e+00, -3.251428182541221e+00, -3.164207022941510e+00, -3.043454842905363e+00, -2.879064115108191e+00, -2.660587730177989e+00, -2.380043227843774e+00, -2.036927200674450e+00, -1.644766346833538e+00, -1.233580627415155e+00, -8.312620324737006e-01, -5.459338480640028e-01, -4.767433135911452e-01, -3.942488869341360e-01, -2.842694817051584e-01, -1.797536834744919e-01, -1.021194197512533e-01, -2.674064549677431e-02, -5.150294379249417e-04, -1.264221487048942e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpw1pw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1pw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.162490816989170e+00, -4.076374083082642e+00, -3.955649208985898e+00, -3.788308049256985e+00, -3.560082250583884e+00, -3.255983387084279e+00, -2.864119417431993e+00, -2.383056760203925e+00, -1.833808119872811e+00, -1.277098739289654e+00, -8.353096277791554e-01, -6.876165090577709e-01, -6.174942824826012e-01, -4.955573150515962e-01, -3.347174007662018e-01, -1.786786168536977e-01, -9.499253610311659e-02, -6.863570832500082e-02, -1.896519595229941e-03, -4.604591252731973e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw1pw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw1pw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.520775805772108e-06, -2.723877628317612e-06, -3.043680878903141e-06, -3.567283533160968e-06, -4.473456988982027e-06, -6.169610919431696e-06, -9.712994265354189e-06, -1.832991057487153e-05, -4.409116604987727e-05, -1.455373172885645e-04, -7.155773788878699e-04, -2.290415464250995e-03, -2.024829160993813e-03, -7.568842698329914e-03, -3.645903196901721e-02, -3.177670451777257e-01, -2.783326065506700e+00, 7.432194184846530e+01, 3.293927502396297e+02, 6.171706728890932e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
