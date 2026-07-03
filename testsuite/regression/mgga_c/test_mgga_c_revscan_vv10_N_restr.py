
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.811397806693835e-02, -2.806341777616630e-02, -2.798829677594213e-02, -2.787506705376845e-02, -2.770081097561585e-02, -2.742453144188350e-02, -2.696811743466992e-02, -2.617727597769399e-02, -2.481004008237480e-02, -2.351823906431235e-02, -2.475276955799863e-02, -5.410118378761655e-02, -5.181526059110092e-02, -3.125237984943129e-02, -2.288455035864010e-02, -1.532519886240281e-02, -8.353917577119643e-03, -3.406588093418707e-03, -6.225317057175628e-04, -3.389657292339113e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.170303818655147e-02, -4.188834820649890e-02, -4.215368673680948e-02, -4.253317721597151e-02, -4.307587106854930e-02, -4.385514271866495e-02, -4.499230706186302e-02, -4.671634772625109e-02, -4.944877325869543e-02, -5.479019031642440e-02, -4.861824488102114e-02, -9.078865199155586e-02, -6.433108248347601e-02, -5.031988665526334e-02, -4.936410072259495e-02, -2.962237718228992e-02, -2.565055262925145e-02, -8.006107286305322e-03, -1.250936449767904e-03, -6.693201308644354e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([3.353320464384003e-07, 3.623496986470888e-07, 4.048168050681104e-07, 4.741663780823327e-07, 5.937482868496238e-07, 8.165955507554139e-07, 1.281024405355562e-06, 2.423278378921609e-06, 6.079690067976489e-06, 2.555680903432688e-05, 1.014497741717062e-04, 5.003166883286043e-03, 1.244995395802304e-02, 2.027163479672303e-02, 5.450718706843664e-02, 7.796629067482007e-02, 2.639507185960438e+00, 1.669201062772973e+01, 1.608526262338077e+02, 4.895271973981172e+03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.374934181618480e-04, -4.435324564154649e-04, -4.520408717752600e-04, -4.638824211334280e-04, -4.800266233089884e-04, -5.012888146285970e-04, -5.278446049785659e-04, -5.598656213054641e-04, -6.129785250070324e-04, -8.555022621601202e-04, -4.641493012711217e-04, -2.514354097462160e-03, -1.013752205673659e-02, -2.185921207632733e-02, -2.037343602315943e-02, -1.000703085449482e-03, -1.737198188166614e-02, -2.917210153887687e-03, -1.073947660940318e-04, -3.568237640318802e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
