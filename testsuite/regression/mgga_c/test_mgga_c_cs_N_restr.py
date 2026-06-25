
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_cs_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.782762773744422e-02, 9.698184540427545e-06, -1.226527428796266e-02, -2.063061126658034e-02, -2.618932845803794e-02, -2.965335257888391e-02, -3.142486843472731e-02, -3.164964269796509e-02, -3.048953746513601e-02, -3.112913913618342e-02, -5.911767082228876e-02, -7.011728166197531e-02, -3.606686686395433e-02, -2.966845368872689e-02, -2.448518941638249e-02, -1.727970681250156e-02, -9.850390503338484e-03, -4.095137243067486e-03, -9.108326858682759e-04, -1.023961420889946e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_cs_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.674023264959300e-02, -8.570445266907747e-02, -7.831155036008128e-02, -7.360391020190918e-02, -7.102021561024471e-02, -7.037078503306757e-02, -7.193721493769030e-02, -7.681717605204377e-02, -8.762277295839607e-02, -1.064240553941712e-01, -9.413848560295654e-02, -3.057371838988154e-02, -3.936333267452249e-02, -4.429374570107675e-02, -4.797198990775712e-02, -4.794291991446566e-02, -2.930766653823719e-02, -5.574558542919394e-03, -1.208820589551078e-03, -1.364571241821357e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_cs_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.567972748739647e-07, 2.837782765236554e-07, 3.275547672732403e-07, 4.024182087179294e-07, 5.404800202949147e-07, 8.241623373970199e-07, 1.504455193120966e-06, 3.536465653233227e-06, 1.178337088467462e-05, 6.145908892596949e-05, 4.570244236110873e-04, 1.901055833682027e-03, 3.455686043741388e-03, 8.788584598352179e-03, 4.233153260486042e-02, 3.494895786457885e-01, 2.899997068537698e+00, 1.448930360920290e+00, 4.795093470231830e-11, 1.387529166737180e-141]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_cs_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.299448531312382e-05, -2.390147654236291e-05, -2.526566087702887e-05, -2.735743369628597e-05, -3.065405884285580e-05, -3.605532963719926e-05, -4.540111287255797e-05, -6.283678391839190e-05, -9.875442488606940e-05, -1.811422973406762e-04, -3.671218095369101e-04, -5.886931320484580e-04, -7.104446741615950e-04, -9.385830670158356e-04, -1.418072960523074e-03, -2.034251345421771e-03, -1.423970151977078e-03, -2.331700094477450e-05, -6.847779432767658e-18, -2.678484496072994e-151]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_cs_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_cs", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.839558825049905e-04, -1.912118123389033e-04, -2.021252870162309e-04, -2.188594695702877e-04, -2.452324707428465e-04, -2.884426370975941e-04, -3.632089029804637e-04, -5.026942713471351e-04, -7.900353990885553e-04, -1.449138378725409e-03, -2.936974476295280e-03, -4.709545056387664e-03, -5.683557393292760e-03, -7.508664536126686e-03, -1.134458368418459e-02, -1.627401076337416e-02, -1.139176121581663e-02, -1.865360075581960e-04, -5.478223546214126e-17, -2.142787596858395e-150]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
