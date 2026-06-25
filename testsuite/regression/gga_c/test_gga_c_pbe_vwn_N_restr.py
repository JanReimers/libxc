
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbe_vwn_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_vwn", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.464416414829134e-02, -6.360277624813088e-02, -6.210956024404257e-02, -5.997148083932348e-02, -5.691678609028013e-02, -5.256963801297841e-02, -4.643504620733265e-02, -3.796489560260972e-02, -2.701427832417475e-02, -1.561766966918883e-02, -1.150835766079107e-02, -4.338564802669004e-02, -5.281134098168257e-02, -3.690421490998384e-02, -1.940048770970967e-02, -5.186030331717578e-03, -3.619941537667953e-04, -4.133514078014447e-06, -4.140097490962918e-09, -1.247445614686871e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbe_vwn_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_vwn", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.326852123701759e-01, -1.317216287054232e-01, -1.303226136090838e-01, -1.282815349930571e-01, -1.252803710756770e-01, -1.208100696454878e-01, -1.140060250352638e-01, -1.032963175895030e-01, -8.591997555014896e-02, -6.055384893933421e-02, -4.812127660959876e-02, -8.917398759998663e-02, -8.307634938234805e-02, -7.949667546028275e-02, -6.052581430036603e-02, -2.413263434016221e-02, -2.146841080029006e-03, -2.639463869710533e-05, -2.708395088992969e-08, -8.263124773179661e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbe_vwn_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_vwn", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.185269654311548e-07, 7.666780901894909e-07, 8.413912408045154e-07, 9.611269825528593e-07, 1.161938242419092e-06, 1.520622814686070e-06, 2.218102799429979e-06, 3.729064592986075e-06, 7.426639293779805e-06, 1.812588927118725e-05, 9.776231614605343e-05, 3.466825886988398e-03, 9.455202073214174e-03, 1.489978165445462e-02, 3.792404995999780e-02, 1.007662962640069e-01, 1.200813087501720e-01, 4.915400960103321e-02, 6.008365926977836e-03, 1.406673773593630e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
