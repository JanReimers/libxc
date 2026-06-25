
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_n12_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_n12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.528833539946201e+00, -4.437878674598464e+00, -4.310342334838024e+00, -4.133468529970696e+00, -3.891961627101616e+00, -3.569328829741940e+00, -3.151252251050723e+00, -2.632947892757681e+00, -2.041234873225177e+00, -1.505519655276291e+00, -1.065792250902493e+00, -6.753415122302239e-01, -5.654299422292545e-01, -4.657800060302595e-01, -3.251548929790448e-01, -2.028286725630717e-01, -4.781192835926527e-02, -1.671246076094013e-02, -7.414981161383377e-03, -9.535746008746311e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_n12_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_n12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.014844218921537e+00, -5.901112049168055e+00, -5.742675048892061e+00, -5.525111944117165e+00, -5.232497876096004e+00, -4.850255272684763e+00, -4.368671735445131e+00, -3.773152672885976e+00, -2.952210400591057e+00, -1.556205782172187e+00, -7.612436723686915e-01, -8.258971171614463e-01, -7.220745334469734e-01, -5.763771661349482e-01, -3.500457259794517e-01, -2.298234528329099e-01, -2.009113113709635e-01, -2.174578385089398e-02, -9.448030427626194e-03, -1.265716259996450e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_n12_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_n12", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.057624375253794e-07, -1.147248587373535e-07, 4.900052272827102e-08, 3.656480264851897e-07, 1.035257094939503e-06, 2.608002270990223e-06, 6.729216197492694e-06, 1.813694770934153e-05, 3.850321552764991e-05, -1.538248578363835e-04, -1.712029082437880e-03, -7.166682862554829e-03, -1.535354684690230e-02, -2.204573391152305e-02, -9.131514184431958e-02, -2.468632959791795e-01, 1.008371152602607e+01, 1.472222340052116e+01, -1.126181603901524e-02, -6.011336353773660e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
