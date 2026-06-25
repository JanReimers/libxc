
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_edf2_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_edf2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.697447834107556e+00, -3.627155837834961e+00, -3.528691683517814e+00, -3.392360664679879e+00, -3.206729775422110e+00, -2.959951804837428e+00, -2.642892502123024e+00, -2.254720104325177e+00, -1.810276448067076e+00, -1.344095711087867e+00, -9.021779089026728e-01, -6.014143973613593e-01, -5.189679238617014e-01, -4.322529031060216e-01, -3.121396509140561e-01, -1.921595620197174e-01, -1.042315661898458e-01, -6.365941964541307e-02, -3.611666622766770e-02, -2.337778601322546e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_edf2_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_edf2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.691096342098944e+00, -4.594901430275695e+00, -4.460085553030417e+00, -4.273288561235595e+00, -4.018682589060151e+00, -3.679741753311622e+00, -3.243580409877908e+00, -2.709262724355380e+00, -2.101205097936713e+00, -1.487216579051653e+00, -9.861073334841476e-01, -7.466447625506880e-01, -6.632033342371538e-01, -5.323486466434441e-01, -3.675226778662331e-01, -2.197147981091293e-01, -1.086438909060391e-01, -3.881156438071359e-02, -1.292282630727033e-02, -4.228039891262022e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_edf2_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_edf2", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.345116307419245e-06, -2.527533762771091e-06, -2.814033125338618e-06, -3.281393042538916e-06, -4.085998563335211e-06, -5.580737978921972e-06, -8.669353705529226e-06, -1.605741230659592e-05, -3.755218249386050e-05, -1.181377265963396e-04, -5.567547242937027e-04, -3.676443013033976e-03, -7.363969119884468e-03, -1.366726331458407e-02, -4.145236903650652e-02, -1.765306429240590e-01, -1.460952507790531e+00, -1.001840856526275e+02, -9.579075356199339e+03, -5.696116445546887e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
