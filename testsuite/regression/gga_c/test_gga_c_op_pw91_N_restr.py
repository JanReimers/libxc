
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.897782769530876e-02, -5.866841072694899e-02, -5.821236696423165e-02, -5.753339697738140e-02, -5.650851896538379e-02, -5.493344778367355e-02, -5.246094901023401e-02, -4.850940948056024e-02, -4.225880129866342e-02, -3.356983516024524e-02, -2.786610794454630e-02, -3.997723538863675e-02, -4.136557008193299e-02, -3.382776254146136e-02, -2.300466534894393e-02, -1.128539840272077e-02, -4.217581548800370e-03, -1.319996531644070e-02, -1.472372529775978e+00, -1.140476979275744e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.565448573810946e-02, -7.575624291715544e-02, -7.589815261165019e-02, -7.609136369933889e-02, -7.634123166090087e-02, -7.662446015311580e-02, -7.681312631174284e-02, -7.643202433744582e-02, -7.400121669231757e-02, -6.655197971704202e-02, -5.800283984135955e-02, -5.855287075256378e-02, -5.388276002807298e-02, -5.228950576129800e-02, -4.329234354323969e-02, -2.479614600667812e-02, -5.089286863603618e-03, 4.655704286595866e-02, 6.149960796055557e+00, 4.597712914938387e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.644416944792481e-07, 1.796685248295845e-07, 2.039303916457008e-07, 2.443115465992943e-07, 3.157721580913208e-07, 4.534707396264571e-07, 7.513314656473023e-07, 1.500808200099389e-06, 3.773221554508905e-06, 1.251954342122717e-05, 7.453367869975452e-05, 1.135186042734007e-03, 2.742940891807706e-03, 5.115986752692502e-03, 1.553292964294788e-02, 6.009805978170051e-02, -1.312100321987732e-02, -1.442712706260839e+02, -2.208901898231221e+06, -1.293632677400918e+12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
