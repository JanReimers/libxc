
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_rscan_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650614761957699e-02, -2.645882253917780e-02, -2.638868337217597e-02, -2.628339011845199e-02, -2.612248330993839e-02, -2.587085235071131e-02, -2.546910090953976e-02, -2.485526493775772e-02, -2.418639873199511e-02, -2.495461660325191e-02, -3.139471384958643e-02, -5.593520258451094e-02, -4.744299057343396e-02, -2.987610740607012e-02, -2.399073835827151e-02, -1.803793182164137e-02, -8.496498012656648e-03, -2.365928272416311e-03, -3.259721486350462e-04, -1.395007486824711e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_rscan_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.904640265449191e-02, -2.909507261602176e-02, -2.917332183801112e-02, -2.930765780483799e-02, -2.956583661908779e-02, -3.016721638824475e-02, -3.202351034569906e-02, -3.857656695984946e-02, -4.734838248100144e-02, -6.079580558358209e-02, -6.098819203107970e-02, -8.205691103601441e-02, -3.188265530369951e-02, -4.035027167286371e-02, -4.899276384296664e-02, -5.009604556918764e-02, -2.741428170641045e-02, -4.519871206292275e-03, -6.387056703121854e-04, -2.778624679302287e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rscan_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.638166774385632e-08, 2.952966051963505e-08, 3.486384302181623e-08, 4.470654292737520e-08, 6.560628056822023e-08, 1.219913262025372e-07, 3.458178027716850e-07, 1.631904467299817e-06, 6.604347902925234e-06, 3.606277556834514e-05, 9.919764858403229e-05, 3.272495127188108e-03, 1.205766902341304e-02, 1.795780735971565e-02, 6.477403505017526e-02, 4.066408230289135e-01, 2.626122599911570e+00, 3.878636071321432e+00, 5.946645807895266e+01, 1.966818522180452e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_rscan_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_rscan", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.809737197787482e-06, -4.593557915045633e-06, -6.017000680778705e-06, -8.882673226760978e-06, -1.556946479940655e-05, -3.473127556854752e-05, -1.052443950924330e-04, -3.818921902982015e-04, -7.566846240142171e-04, -1.421204352262184e-03, -2.689932593728689e-04, -1.630360614344862e-03, -2.076987787817320e-02, -2.325052282375697e-02, -2.817811736175866e-02, -3.126438073341923e-02, -1.740061980496846e-02, -5.832596951055262e-05, -3.059908398326593e-12, -1.115813328367567e-22]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
