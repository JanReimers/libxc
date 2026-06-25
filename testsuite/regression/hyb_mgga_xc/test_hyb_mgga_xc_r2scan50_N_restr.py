
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_r2scan50_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan50", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.468798873098164e+00, -2.419309508890931e+00, -2.349938738383520e+00, -2.253791413146506e+00, -2.122667739779830e+00, -1.947912416459455e+00, -1.722464257029036e+00, -1.444561803906538e+00, -1.122731509839321e+00, -7.767049151367730e-01, -4.479972880725421e-01, -3.388185565259699e-01, -3.357278790216520e-01, -2.763256869859376e-01, -1.904483225039891e-01, -1.058507124535535e-01, -4.289917265264884e-02, -1.192380718298623e-02, -1.689686000891963e-03, -8.111623360228156e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_r2scan50_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan50", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.238432168809415e+00, -3.172106516368947e+00, -3.079132987648013e+00, -2.950259736141956e+00, -2.774458384455763e+00, -2.540010511319644e+00, -2.237167746206798e+00, -1.862988454868145e+00, -1.426532197186835e+00, -9.448446799739190e-01, -6.227259367056750e-01, -4.751682302474515e-01, -4.629212301035502e-01, -3.718700094801565e-01, -2.550582803221397e-01, -1.337068598404080e-01, -5.478138498361773e-02, -1.986111105492176e-02, -3.137548044350407e-03, -1.715278080226624e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_r2scan50_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan50", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.427656065799100e-06, -1.538728425644221e-06, -1.713531496239752e-06, -1.999938768306364e-06, -2.497718064851499e-06, -3.441092135639414e-06, -5.468523282266336e-06, -1.070866652038291e-05, -2.922877442953427e-05, -1.531225303088431e-04, -2.837602125754842e-04, 5.756692404591136e-04, -6.712248515907716e-05, -2.958549018320284e-03, -2.023857216622514e-02, -3.091665266069440e-01, -1.863898239621089e+00, 8.384994012042936e+00, 2.659814137191591e+02, 1.847658093732098e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_r2scan50_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_r2scan50", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.157020538063562e-03, 2.190195432562228e-03, 2.238735327264702e-03, 2.310589171967057e-03, 2.419153659372163e-03, 2.588634387215776e-03, 2.864404065337684e-03, 3.339004982485953e-03, 4.325220985243687e-03, 7.792456488601870e-03, 4.448199812481162e-03, 2.686371334327118e-03, 1.085104356363726e-02, 1.137323737484410e-02, 1.797597926820600e-02, 3.740584724676026e-02, 2.093771452087082e-02, 6.802483489559415e-04, -4.211276658610240e-05, -2.375591237858028e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
