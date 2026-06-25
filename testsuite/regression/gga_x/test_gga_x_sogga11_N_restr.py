
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_sogga11_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sogga11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.257058522739536e+00, -4.174835695983369e+00, -4.059694313275211e+00, -3.900334433605787e+00, -3.683433541766668e+00, -3.395096210959939e+00, -3.023945197266384e+00, -2.564964629866326e+00, -2.018788773446822e+00, -1.409255317785681e+00, -9.109544268570512e-01, -6.534311220143154e-01, -5.580270489526392e-01, -4.621491879630252e-01, -3.197700437510708e-01, -1.997141605414836e-01, 1.289802801390336e-01, -2.528372607728774e-01, -7.190593145080174e-02, -8.065053106698325e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_sogga11_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sogga11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.416724037959987e+00, -5.303119874537816e+00, -5.144126747596315e+00, -4.924398750540238e+00, -4.626454592532143e+00, -4.234316945310324e+00, -3.743567487374808e+00, -3.185381119585347e+00, -2.650465928121891e+00, -2.003068700779894e+00, -1.146477456148302e+00, -8.127049060307279e-01, -7.191390353238956e-01, -5.714663484503119e-01, -4.445898795726691e-01, -8.032023256435832e-02, 2.203284378414612e-01, -9.952803072391148e-02, -9.309058438356282e-02, -1.074941418735434e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_sogga11_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_sogga11", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.782818534021454e-06, -3.009718177678672e-06, -3.364414484592291e-06, -3.937026659674033e-06, -4.899333759606354e-06, -6.583723498582301e-06, -9.537545684918743e-06, -1.344766194347384e-05, -5.204987779242673e-06, 4.992320900860846e-05, -1.814566402458129e-04, -4.697160571795755e-03, -9.249534129714734e-03, -1.661926318962431e-02, 1.717724866540756e-02, -9.958031086757855e-01, -3.277931641744390e+00, -5.353770920900043e+02, -7.579894583352922e+02, -8.436158613709372e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
