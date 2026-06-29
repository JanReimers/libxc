
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_revtpssh_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_revtpssh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.359588917947181e+00, -4.271844387183921e+00, -4.148795649466657e+00, -3.978140890551435e+00, -3.745188752012386e+00, -3.434323313824601e+00, -3.032696433934373e+00, -2.537567677931472e+00, -1.969631100930515e+00, -1.393762081481606e+00, -8.978845640415052e-01, -6.250824935541325e-01, -5.554258810782621e-01, -4.652128888391449e-01, -3.254844584613866e-01, -1.945137925457490e-01, -1.042261992040298e-01, -3.744696464842516e-02, -7.889997764965333e-03, -8.731419601423359e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_revtpssh_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_revtpssh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.228982671999679e+00, -5.129176194148163e+00, -4.989286494016693e+00, -4.795388457844462e+00, -4.530804597953306e+00, -4.177437260924087e+00, -3.718505810904254e+00, -3.141320435968542e+00, -2.436379284474585e+00, -1.624673243338562e+00, -9.672205861212255e-01, -8.425717717984800e-01, -7.415925764323474e-01, -5.963562490814496e-01, -4.120537235574504e-01, -2.054773517883578e-01, -1.100621169298556e-01, -4.815441548154017e-02, -1.050156863874832e-02, -1.164162951567226e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_revtpssh_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_revtpssh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.683857260352014e-05, -1.745647387296588e-05, -1.837845118897401e-05, -1.977456815074435e-05, -2.193157570586237e-05, -2.535733436782432e-05, -3.102773364724673e-05, -4.124709839447297e-05, -6.514011153259481e-05, -1.669846452652624e-04, -7.935866658846139e-04, 2.218846256611917e-03, -8.501292771363207e-04, -3.070787572482807e-02, -6.233987619366514e-02, -3.506178834127757e-01, -1.994418908433996e+00, -4.014781333177187e+00, -5.020247845407859e+00, -5.566866470934117e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_revtpssh_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_revtpssh", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.447821529045346e-02, 2.390680760177372e-02, 2.310495123887677e-02, 2.199096729816899e-02, 2.046488839155510e-02, 1.841533331433677e-02, 1.574252556466265e-02, 1.241794781027447e-02, 8.611664146421907e-03, 4.914228392394008e-03, 2.282046648923548e-03, -5.463998390758617e-04, 6.470864953688125e-03, 4.025186643935822e-02, 3.162374409273405e-02, 9.759223503072923e-03, 6.158913740054952e-04, 9.079395613457679e-06, 1.217596027538871e-08, 3.958182627425643e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
