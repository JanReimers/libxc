
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_op_pw91_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.897782769530876e-02, -5.866841072694904e-02, -5.821236696423170e-02, -5.753339697738133e-02, -5.650851896538384e-02, -5.493344778367359e-02, -5.246094901023404e-02, -4.850940948056021e-02, -4.225880129866343e-02, -3.356983516024530e-02, -2.786610794454634e-02, -3.997723538863678e-02, -4.136557008193301e-02, -3.382776254146135e-02, -2.300466534894396e-02, -1.128539840272077e-02, -4.217581548800372e-03, -1.319996531644072e-02, -1.472372529775991e+00, -1.140476979275111e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_op_pw91_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.565448573810950e-02, -7.575624291715552e-02, -7.589815261165027e-02, -7.609136369933878e-02, -7.634123166090093e-02, -7.662446015311584e-02, -7.681312631174288e-02, -7.643202433744578e-02, -7.400121669231759e-02, -6.655197971704213e-02, -5.800283984135966e-02, -5.855287075256382e-02, -5.388276002807300e-02, -5.228950576129799e-02, -4.329234354323973e-02, -2.479614600667810e-02, -5.089286863603615e-03, 4.655704286595872e-02, 6.149960796055613e+00, 4.597712914936139e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_op_pw91_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_pw91", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.644416944792480e-07, 1.796685248295847e-07, 2.039303916457012e-07, 2.443115465992940e-07, 3.157721580913209e-07, 4.534707396264578e-07, 7.513314656473024e-07, 1.500808200099388e-06, 3.773221554508903e-06, 1.251954342122720e-05, 7.453367869975471e-05, 1.135186042734008e-03, 2.742940891807706e-03, 5.115986752692505e-03, 1.553292964294790e-02, 6.009805978170048e-02, -1.312100321987755e-02, -1.442712706260840e+02, -2.208901898231258e+06, -1.293632677401682e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
