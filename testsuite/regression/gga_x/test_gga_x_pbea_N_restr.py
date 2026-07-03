
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbea_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbea", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.300849915292903e+00, -4.218994605856457e+00, -4.104388554705755e+00, -3.945824057551426e+00, -3.730160794595470e+00, -3.443953369166637e+00, -3.077222977459818e+00, -2.630026198024632e+00, -2.120240174095287e+00, -1.583810507610361e+00, -1.059089870539127e+00, -6.634065883413599e-01, -5.625608566535495e-01, -4.709526036462822e-01, -3.453973038682568e-01, -2.201844922199412e-01, -1.134061827753615e-01, -4.032407038642054e-02, -8.687912287680292e-03, -9.691758065124213e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbea_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbea", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.388707638301346e+00, -5.274770266114215e+00, -5.115084219811154e+00, -4.893828719098327e+00, -4.592290590000547e+00, -4.191060389898659e+00, -3.675546618036795e+00, -3.047143242244216e+00, -2.342808345167812e+00, -1.656168810531288e+00, -1.087429353433761e+00, -8.028904437749691e-01, -7.160024742278279e-01, -5.586409430373389e-01, -3.707950222901741e-01, -2.236892043310227e-01, -1.278147470457415e-01, -5.095299318166627e-02, -1.146407711713743e-02, -1.290857601805968e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbea_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbea", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.709926766068946e-06, -4.006697012132191e-06, -4.473809863042254e-06, -5.238061033082906e-06, -6.558885868954822e-06, -9.023810917047865e-06, -1.413691359525617e-05, -2.634582462348945e-05, -6.109077838809435e-05, -1.833278017842250e-04, -8.647965086368236e-04, -6.551987805809214e-03, -1.266061868534510e-02, -2.574513817643496e-02, -8.455351887358312e-02, -3.742461192945358e-01, -1.585827928861671e+00, -6.337486438386066e+00, -3.261922833669225e+01, -2.911050740871511e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
