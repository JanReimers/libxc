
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.464416414829183e-02, -6.360277624813088e-02, -6.210956024404259e-02, -5.997148083932308e-02, -5.691678609028051e-02, -5.256963801297840e-02, -4.643504620733266e-02, -3.796489560260947e-02, -2.701427832417473e-02, -1.561766966918882e-02, -1.150835766079107e-02, -4.338564802669004e-02, -5.281134098168271e-02, -3.690421490998373e-02, -1.940048770970968e-02, -5.186030331717585e-03, -3.619941537667988e-04, -4.133514078016182e-06, -4.140097491396599e-09, -1.247445614686871e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.326852123701766e-01, -1.317216287054232e-01, -1.303226136090838e-01, -1.282815349930565e-01, -1.252803710756776e-01, -1.208100696454878e-01, -1.140060250352638e-01, -1.032963175895025e-01, -8.591997555014896e-02, -6.055384893933417e-02, -4.812127660959876e-02, -8.917398759998665e-02, -8.307634938234823e-02, -7.949667546028259e-02, -6.052581430036607e-02, -2.413263434016221e-02, -2.146841080029009e-03, -2.639463869710112e-05, -2.708395089166220e-08, -8.263121177531891e-13]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([7.185269654311555e-07, 7.666780901894914e-07, 8.413912408045156e-07, 9.611269825528587e-07, 1.161938242419093e-06, 1.520622814686070e-06, 2.218102799429980e-06, 3.729064592986070e-06, 7.426639293779808e-06, 1.812588927118724e-05, 9.776231614605338e-05, 3.466825886988399e-03, 9.455202073214179e-03, 1.489978165445462e-02, 3.792404995999779e-02, 1.007662962640069e-01, 1.200813087501712e-01, 4.915400960107407e-02, 6.008365927950988e-03, 1.406673773593629e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
