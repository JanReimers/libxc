
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_147_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_147", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.524027168310654e+00, -4.432394995255102e+00, -4.304115911778901e+00, -4.126681307033422e+00, -3.885501414610860e+00, -3.565914114776658e+00, -3.158048636190178e+00, -2.666402494574738e+00, -2.125278061850331e+00, -1.604021980365787e+00, -1.102845015611256e+00, -7.206572985700332e-01, -6.284614429076114e-01, -5.173166498883653e-01, -3.781623046767847e-01, -2.546322011752027e-01, -1.374551120844248e-01, -4.190259596174165e-02, -7.327766540028726e-03, -7.494219682483315e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_147_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_147", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.115344762176694e+00, -5.988209150656285e+00, -5.809613471466026e+00, -5.561259381822783e+00, -5.220776020062736e+00, -4.763019883140681e+00, -4.163339907891373e+00, -3.403331635492517e+00, -2.486578003989043e+00, -1.531633196467440e+00, -9.458815254479795e-01, -9.231433955371598e-01, -8.270221269641087e-01, -6.458366086675289e-01, -4.165281896876571e-01, -2.217582949103890e-01, -1.545382394870660e-01, -5.695484189881694e-02, -9.961032508155405e-03, -1.001821742557288e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_147_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_147", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.106969142162872e-06, 1.123573562501626e-06, 1.137651933780963e-06, 1.131539980047152e-06, 1.045341627622751e-06, 6.667280219603680e-07, -8.461838295530255e-07, -7.422912507996701e-06, -4.103883445778953e-05, -2.370129346572346e-04, -1.361003293702837e-03, -2.121072690884715e-03, -9.728526613776443e-04, -1.254641891844937e-02, -7.392287742564545e-02, -6.131824007984897e-01, -2.159035713225705e+00, -1.762614229118373e+00, 3.308886362331400e+00, 7.522068774149220e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
