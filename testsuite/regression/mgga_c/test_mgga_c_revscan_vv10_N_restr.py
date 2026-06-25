
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_revscan_vv10_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revscan_vv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.811397806693835e-02, -2.806341777616630e-02, -2.798829677594213e-02, -2.787506705376845e-02, -2.770081097561585e-02, -2.742453144188350e-02, -2.696811743466993e-02, -2.617727597769398e-02, -2.481004008237480e-02, -2.351823906431234e-02, -2.475276955799862e-02, -5.410118378761652e-02, -5.181526059110092e-02, -3.125237984943129e-02, -2.288455035864010e-02, -1.532519886240280e-02, -8.353917577119634e-03, -3.406588093418705e-03, -6.225317057175628e-04, -3.389657292339122e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_revscan_vv10_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revscan_vv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.170303818655145e-02, -4.188834820649891e-02, -4.215368673680948e-02, -4.253317721597150e-02, -4.307587106854929e-02, -4.385514271866495e-02, -4.499230706186302e-02, -4.671634772625108e-02, -4.944877325869541e-02, -5.479019031642440e-02, -4.861824488102111e-02, -9.078865199155584e-02, -6.433108248347602e-02, -5.031988665526335e-02, -4.936410072259496e-02, -2.962237718228990e-02, -2.565055262925149e-02, -8.006107286305322e-03, -1.250936449767903e-03, -6.693201308644367e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revscan_vv10_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revscan_vv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([3.353320464384005e-07, 3.623496986470890e-07, 4.048168050681104e-07, 4.741663780823320e-07, 5.937482868496234e-07, 8.165955507554139e-07, 1.281024405355562e-06, 2.423278378921606e-06, 6.079690067976486e-06, 2.555680903432692e-05, 1.014497741717062e-04, 5.003166883286041e-03, 1.244995395802304e-02, 2.027163479672303e-02, 5.450718706843670e-02, 7.796629067481992e-02, 2.639507185960448e+00, 1.669201062772977e+01, 1.608526262338080e+02, 4.895271973981174e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_revscan_vv10_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_revscan_vv10", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.374934181618480e-04, -4.435324564154652e-04, -4.520408717752598e-04, -4.638824211334273e-04, -4.800266233089881e-04, -5.012888146285970e-04, -5.278446049785656e-04, -5.598656213054633e-04, -6.129785250070318e-04, -8.555022621601216e-04, -4.641493012711217e-04, -2.514354097462157e-03, -1.013752205673659e-02, -2.185921207632733e-02, -2.037343602315945e-02, -1.000703085449469e-03, -1.737198188166621e-02, -2.917210153887699e-03, -1.073947660940326e-04, -3.568237640318724e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
