
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_lambda_ch_n_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lambda_ch_n", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.303108911160065e+00, -4.221374845178102e+00, -4.106953257952937e+00, -3.948676222390000e+00, -3.733476244529442e+00, -3.448050633931471e+00, -3.082720578387852e+00, -2.638201441121938e+00, -2.133666584479921e+00, -1.605378792206513e+00, -1.078642545280647e+00, -6.643026718698096e-01, -5.627221758478826e-01, -4.719164591697841e-01, -3.486446848586707e-01, -2.269903619736328e-01, -1.185855859928511e-01, -4.085253058816383e-02, -8.546479199662933e-03, -9.454493536154588e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_lambda_ch_n_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lambda_ch_n", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.380436868991228e+00, -5.266085582641479e+00, -5.105774819909259e+00, -4.883557638222037e+00, -4.580499180300983e+00, -4.176783005714588e+00, -3.657054639172090e+00, -3.021398364921808e+00, -2.305835739850031e+00, -1.611206093163732e+00, -1.054103384664381e+00, -7.997992737372837e-01, -7.153973535648082e-01, -5.554439326766126e-01, -3.628403118837747e-01, -2.183726592017117e-01, -1.354389491292368e-01, -5.330264604338596e-02, -1.138364324660239e-02, -1.260582550876841e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_lambda_ch_n_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_lambda_ch_n", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.830988654999462e-06, -4.142232492808497e-06, -4.633132054207988e-06, -5.438786099006843e-06, -6.837786145625469e-06, -9.468170354894072e-06, -1.499098511306526e-05, -2.844664172319068e-05, -6.801451556714660e-05, -2.129933883534059e-04, -1.022995261071745e-03, -6.895905794840730e-03, -1.296533725753012e-02, -2.741036890301275e-02, -9.612877224568456e-02, -4.513069439148766e-01, -1.537132790211394e+00, -2.630585584468847e+00, -3.175276415009797e+00, -3.507129874275488e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
