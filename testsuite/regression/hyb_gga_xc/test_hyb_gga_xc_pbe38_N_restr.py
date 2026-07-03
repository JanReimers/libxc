
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe38_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe38", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.753835437508861e+00, -2.701720777478565e+00, -2.628730462800492e+00, -2.527695612314079e+00, -2.390185235984354e+00, -2.207525841998113e+00, -1.973210369040730e+00, -1.687227184299702e+00, -1.361622510649810e+00, -1.021305588044016e+00, -6.879666990841512e-01, -4.583264675896848e-01, -4.042243723573011e-01, -3.317265108631461e-01, -2.375964569682982e-01, -1.481003202181806e-01, -7.585515224102868e-02, -2.617710166673288e-02, -5.480905577656022e-03, -6.063510670745163e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe38_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe38", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.494141795040053e+00, -3.421658361257525e+00, -3.319988959053722e+00, -3.178944242086453e+00, -2.986343290115082e+00, -2.729236880303171e+00, -2.397052229729910e+00, -1.988041186610890e+00, -1.521595348520201e+00, -1.059819895875695e+00, -7.003649732009166e-01, -5.882368727788519e-01, -5.297232497654363e-01, -4.259216611908266e-01, -2.859659453523348e-01, -1.590839664963769e-01, -8.723562625784649e-02, -3.410534590639016e-02, -7.299697436070908e-03, -8.084564280975501e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe38_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe38", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.688496790254170e-06, -1.836431597331834e-06, -2.071104954183191e-06, -2.459417675315859e-06, -3.141604735799010e-06, -4.445494635110132e-06, -7.247163583347989e-06, -1.429755482673155e-05, -3.597022705611617e-05, -1.193927875176498e-04, -5.674209376540920e-04, -8.830536093794418e-04, 1.319539808116858e-03, -2.427456085439433e-03, -2.372900138934616e-02, -1.968107975984523e-01, -9.352880794153725e-01, -1.794922463321389e+00, -2.226092089171945e+00, -2.465612199749196e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
