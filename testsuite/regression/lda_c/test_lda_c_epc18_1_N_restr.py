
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.921528129418801e-03, -3.106843013358698e-03, -3.393951165718701e-03, -3.853473732312194e-03, -4.624185675074377e-03, -6.006942922593881e-03, -8.741109316519750e-03, -1.496274317727468e-02, -3.224564696944439e-02, -9.141346326937246e-02, -1.676106430198419e-01, -8.917001327729859e-02, -5.987924981690687e-02, -3.075095329838931e-02, -9.434509355899953e-03, -1.620977920192189e-03, -1.364254837857581e-04, -4.470187943356358e-06, -3.966890501897127e-08, -5.362218604347009e-11]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.297021410818144e-05, 1.461882162430124e-05, 1.735502820825663e-05, 2.218613856194837e-05, 3.149841882568987e-05, 5.179479864853009e-05, 1.040215361408151e-04, 2.674923489351059e-04, 7.703706760099557e-04, -7.043300969260674e-03, -2.068559979154974e-01, -1.721520294139378e-01, -1.198341205814401e-01, -6.223931046740878e-02, -1.898853471347315e-02, -3.246042492587696e-03, -2.728806764449002e-04, -8.940407856371449e-06, -7.933781255573605e-08, -1.072443720915407e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
