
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.468798873098164e+00, -2.419309508890932e+00, -2.349938738383521e+00, -2.253791413146506e+00, -2.122667739779830e+00, -1.947912416459455e+00, -1.722464257029037e+00, -1.444561803906538e+00, -1.122731509839321e+00, -7.767049151367731e-01, -4.479972880725423e-01, -3.388185565259699e-01, -3.357278790216521e-01, -2.763256869859377e-01, -1.904483225039892e-01, -1.058507124535535e-01, -4.289917265264885e-02, -1.192380718298624e-02, -1.689686000891963e-03, -8.111623360228162e-05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.238432168809417e+00, -3.172106516368947e+00, -3.079132987648014e+00, -2.950259736141958e+00, -2.774458384455763e+00, -2.540010511319644e+00, -2.237167746206799e+00, -1.862988454868145e+00, -1.426532197186835e+00, -9.448446799739194e-01, -6.227259367056839e-01, -4.751682302474515e-01, -4.629212301035504e-01, -3.718700094801566e-01, -2.550582803221398e-01, -1.337068598404080e-01, -5.478138498361783e-02, -1.986111105492173e-02, -3.137548044350406e-03, -1.715278080226630e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.427656065799099e-06, -1.538728425644222e-06, -1.713531496239751e-06, -1.999938768306364e-06, -2.497718064851498e-06, -3.441092135639410e-06, -5.468523282266330e-06, -1.070866652038290e-05, -2.922877442953424e-05, -1.531225303088430e-04, -2.837602125754565e-04, 5.756692404591140e-04, -6.712248515907543e-05, -2.958549018320288e-03, -2.023857216622502e-02, -3.091665266069437e-01, -1.863898239621074e+00, 8.384994012042801e+00, 2.659814137191582e+02, 1.847658093732128e+04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([2.157020538063559e-03, 2.190195432562228e-03, 2.238735327264701e-03, 2.310589171967057e-03, 2.419153659372160e-03, 2.588634387215774e-03, 2.864404065337682e-03, 3.339004982485948e-03, 4.325220985243684e-03, 7.792456488601870e-03, 4.448199812480947e-03, 2.686371334327116e-03, 1.085104356363725e-02, 1.137323737484410e-02, 1.797597926820594e-02, 3.740584724676026e-02, 2.093771452087071e-02, 6.802483489559757e-04, -4.211276658610039e-05, -2.375591237858121e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
