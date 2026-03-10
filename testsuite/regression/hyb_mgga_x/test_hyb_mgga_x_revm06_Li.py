
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_revm06_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.436448351346063e-01, -7.386885532865695e-01, -2.433250593732507e-01, -8.179852687541411e-02, -5.032434812009873e-02, -3.714146509795920e-02, -6.957838331239459e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_revm06_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.383612797329531e-01, -9.395734416541167e-01, -7.720508225287732e-01, -7.724254071200551e-01, -2.528291162895464e-01, -2.577965777855212e-01, -1.142483519993747e-01, -4.681237847836941e-02, -4.398925611409275e-02, -1.503773137099471e-03, -4.974028726658766e-02, -4.882971907006495e-02, -1.004465130958497e-03, -7.140787381110418e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revm06_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.422862630704853e-04, 0.000000000000000e+00, -1.417378775436825e-04, -6.323514723813977e-04, 0.000000000000000e+00, -6.301186709715443e-04, -7.386625501749430e-02, 0.000000000000000e+00, -7.338711791134887e-02, -2.115154822250217e+00, 0.000000000000000e+00, -9.594334850522953e-01, -5.741037725095954e+01, 0.000000000000000e+00, -6.164879210406840e+00, -5.298872503081524e-01, 0.000000000000000e+00, -9.102141267466307e-01, -2.344046520634770e+00, 0.000000000000000e+00, -6.423887884637644e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_revm06_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_revm06", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.362765356116621e-02, -3.357472255338410e-02, -1.352948275440367e-02, -1.357865962241000e-02, 1.481675479805959e-02, 1.565527505423687e-02, 2.705545591048785e-01, -4.940325382678637e-05, 2.617447696588314e-02, -1.012454770396084e-08, -5.741078633438665e-08, -5.332018560703878e-05, -3.884209888671718e-19, -1.129554861777305e-09]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
