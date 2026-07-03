
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_epc18_1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc18_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.921528129418800e-03, -3.106843013358696e-03, -3.393951165718701e-03, -3.853473732312191e-03, -4.624185675074382e-03, -6.006942922593880e-03, -8.741109316519738e-03, -1.496274317727468e-02, -3.224564696944437e-02, -9.141346326937239e-02, -1.676106430198419e-01, -8.917001327729859e-02, -5.987924981690687e-02, -3.075095329838931e-02, -9.434509355899951e-03, -1.620977920192189e-03, -1.364254837857581e-04, -4.470187943356358e-06, -3.966890501897127e-08, -5.362218604347009e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_epc18_1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc18_1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.297021410817797e-05, 1.461882162429907e-05, 1.735502820825446e-05, 2.218613856194880e-05, 3.149841882569508e-05, 5.179479864853270e-05, 1.040215361408012e-04, 2.674923489351042e-04, 7.703706760099488e-04, -7.043300969260730e-03, -2.068559979154975e-01, -1.721520294139377e-01, -1.198341205814401e-01, -6.223931046740877e-02, -1.898853471347315e-02, -3.246042492587695e-03, -2.728806764449002e-04, -8.940407856371449e-06, -7.933781255573607e-08, -1.072443720915407e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
