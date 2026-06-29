
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_xlyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_xlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.394988333533752e+00, -4.313243780922097e+00, -4.198782154393441e+00, -4.040394749058390e+00, -3.824923322756955e+00, -3.538863919399107e+00, -3.172093557686961e+00, -2.724383451929153e+00, -2.213228691671704e+00, -1.673504988954083e+00, -1.130342527767652e+00, -7.118831975301637e-01, -6.069686877162693e-01, -5.115352679562545e-01, -3.760764890505977e-01, -2.375525585716057e-01, -1.302497830695695e-01, -7.193171097585915e-02, -4.283016720384181e-02, -2.936045188148061e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_xlyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_xlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.434987727173394e+00, -5.321271884296252e+00, -5.161910450682867e+00, -4.941127678534209e+00, -4.640259945326128e+00, -4.239900697437722e+00, -3.725190034815551e+00, -3.096141864302335e+00, -2.384967875832461e+00, -1.679748726248776e+00, -1.116673561760572e+00, -8.546892447327941e-01, -7.639180658275252e-01, -6.066717448625027e-01, -4.148742382645642e-01, -2.529447725057809e-01, -1.494775940161227e-01, -4.920490718826466e-02, -1.246402942759773e-02, -4.878509004054249e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_xlyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_xlyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.357526189969927e-06, -4.696661173626580e-06, -5.229316331763838e-06, -6.098266120711169e-06, -7.594329069361674e-06, -1.037372512742479e-05, -1.611660259547806e-05, -2.984834601222571e-05, -6.973209112840283e-05, -2.184073297350897e-04, -1.027835289801537e-03, -6.896719608859439e-03, -1.381186373973855e-02, -2.576658755415534e-02, -7.876703436945116e-02, -3.276557169884720e-01, -7.539895977879967e-01, -1.003877872458908e+02, -1.215325647382458e+04, -7.245598090645298e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
