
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.897782769530876e-02, -5.866841072694904e-02, -5.821236696423168e-02, -5.753339697738141e-02, -5.650851896538384e-02, -5.493344778367359e-02, -5.246094901023404e-02, -4.850940948056023e-02, -4.225880129866343e-02, -3.356983516024524e-02, -2.786610794454634e-02, -3.997723538863678e-02, -4.136557008193301e-02, -3.382776254146135e-02, -2.300466534894396e-02, -1.128539840272077e-02, -4.217581548800372e-03, -1.319996531644072e-02, -1.472372529775991e+00, -1.140476979274919e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.565448573810950e-02, -7.575624291715553e-02, -7.589815261165024e-02, -7.609136369933889e-02, -7.634123166090091e-02, -7.662446015311583e-02, -7.681312631174289e-02, -7.643202433744579e-02, -7.400121669231759e-02, -6.655197971704201e-02, -5.800283984135964e-02, -5.855287075256380e-02, -5.388276002807300e-02, -5.228950576129798e-02, -4.329234354323974e-02, -2.479614600667812e-02, -5.089286863603615e-03, 4.655704286595870e-02, 6.149960796055657e+00, 4.597712914927160e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.644416944792481e-07, 1.796685248295847e-07, 2.039303916457009e-07, 2.443115465992944e-07, 3.157721580913208e-07, 4.534707396264577e-07, 7.513314656473024e-07, 1.500808200099388e-06, 3.773221554508905e-06, 1.251954342122717e-05, 7.453367869975456e-05, 1.135186042734008e-03, 2.742940891807706e-03, 5.115986752692504e-03, 1.553292964294790e-02, 6.009805978170054e-02, -1.312100321987743e-02, -1.442712706260839e+02, -2.208901898231270e+06, -1.293632677399729e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
