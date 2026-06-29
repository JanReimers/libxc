
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_op_xalpha_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_xalpha", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.223804809078089e-02, -5.216695592201388e-02, -5.206257518590956e-02, -5.190796900340692e-02, -5.167611456402577e-02, -5.132231783322776e-02, -5.076929181163488e-02, -4.987639950135481e-02, -4.837606618701362e-02, -4.577437079127565e-02, -4.161529083272084e-02, -3.791763585492225e-02, -3.617909304473831e-02, -3.324873164074881e-02, -2.778109830582108e-02, -1.965943435549330e-02, -1.054823744511146e-02, -3.795342525335840e-03, -8.211315436763135e-04, -9.171277433569308e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_op_xalpha_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_xalpha", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.338896422377006e-02, -5.333858970368490e-02, -5.326452350290676e-02, -5.315459089318490e-02, -5.298922138125643e-02, -5.273569732681962e-02, -5.233655008946279e-02, -5.168472549463510e-02, -5.056885870689171e-02, -4.857221842693452e-02, -4.521618823461670e-02, -4.206050675214377e-02, -4.052014273669424e-02, -3.784096206648650e-02, -3.256061665661376e-02, -2.402976952519900e-02, -1.347184327861279e-02, -4.989877195636056e-03, -1.091723774434770e-03, -1.222454647279383e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_op_xalpha_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_xalpha", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
