
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_kt1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_kt1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.543242198002543e+00, -4.463429046126793e+00, -4.351863395252546e+00, -4.197897693040080e+00, -3.989353480955993e+00, -3.714542547347592e+00, -3.366932365021637e+00, -2.953761961894856e+00, -2.507163429317206e+00, -2.067334992429743e+00, -1.439437522923940e+00, -7.424772821760356e-01, -6.271952960133441e-01, -5.207330697277551e-01, -3.612077783155540e-01, -2.080630088575363e-01, -9.835416023332857e-02, -3.525745120825836e-02, -8.217280669076404e-03, -9.832706670698491e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_kt1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_kt1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.330051850406133e+00, -5.210851244821878e+00, -5.043366910439029e+00, -4.810395108994539e+00, -4.490885298340528e+00, -4.061228678916099e+00, -3.498731410718858e+00, -2.788234228810147e+00, -1.935440204361426e+00, -1.032886715679358e+00, -6.508595964630320e-01, -8.743180246489286e-01, -7.945966447725221e-01, -6.465354272841544e-01, -4.562466042902180e-01, -2.680632511021716e-01, -1.275008453603257e-01, -4.590593461979422e-02, -1.080192968260158e-02, -1.304362112968209e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_kt1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_kt1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.486896233558248e-06, -8.123493932270469e-06, -9.133979291797014e-06, -1.080855858569179e-05, -1.376081672696684e-05, -1.944900264058567e-05, -3.189649328667271e-05, -6.456436882259881e-05, -1.751976267951196e-04, -6.935090760456778e-04, -3.543060511977897e-03, -9.692930909467193e-03, -1.355396851015260e-02, -1.991125717494061e-02, -2.707608153296034e-02, -2.968914475734625e-02, -2.998838308478582e-02, -2.999987811421455e-02, -2.999999977606353e-02, -2.999999999996652e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
