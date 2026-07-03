
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_dk87_r1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_dk87_r1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.311762079775614e+00, -4.230792101591661e+00, -4.117460446812454e+00, -3.960723564427481e+00, -3.747654995312878e+00, -3.465039127146535e+00, -3.102976655070158e+00, -2.660932618193234e+00, -2.154621695522335e+00, -1.617469337366900e+00, -1.084819139838373e+00, -6.679146497699164e-01, -5.629841566380929e-01, -4.752725858294716e-01, -3.518446422652484e-01, -2.284774782417265e-01, -1.353191615111311e-01, -8.261681070701281e-02, -6.154093537064200e-02, -5.572801900008412e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_dk87_r1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_dk87_r1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.327349219877139e+00, -5.213104900814976e+00, -5.053152841613030e+00, -4.831889353956948e+00, -4.531139509156208e+00, -4.132721367897018e+00, -3.624536905212002e+00, -3.011668813951315e+00, -2.330272486867610e+00, -1.651548061460869e+00, -1.076885230892560e+00, -7.916247765664507e-01, -7.098306350755068e-01, -5.510546529372897e-01, -3.699882642046038e-01, -2.119275805593813e-01, -9.692965045340071e-02, -3.188926699664219e-02, -6.674003359409639e-03, -7.398334997600550e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_dk87_r1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_dk87_r1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.524404718946478e-06, -4.891291389816369e-06, -5.467123974972067e-06, -6.404781742946563e-06, -8.012164672202719e-06, -1.096988909034539e-05, -1.695981393887154e-05, -3.074195091425471e-05, -6.845655393269112e-05, -2.032466013029954e-04, -9.842517020745357e-04, -7.938301887985194e-03, -1.516320931117909e-02, -3.070360845341054e-02, -9.341379577779825e-02, -4.964364851912292e-01, -5.660125517349405e+00, -1.763642309199332e+02, -2.052366017297260e+04, -1.555404019808128e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
