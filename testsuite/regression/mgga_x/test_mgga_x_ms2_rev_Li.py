
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ms2_rev_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2_rev", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.952703418319356e+00, -1.368982480431770e+00, -3.729095610987900e-01, -1.757311502122978e-01, -7.621995576971841e-02, -1.712967268058199e-02, -3.200241284136042e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ms2_rev_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2_rev", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.550773962812983e+00, -2.553153190119865e+00, -1.756130081540227e+00, -1.757927653805071e+00, -3.436366586828165e-01, -4.232015614460412e-01, -2.314783523350135e-01, -2.177864853405509e-02, -8.838537595691053e-02, -6.916761180742470e-04, -2.289804952002817e-02, -2.273321948180553e-02, -4.620011818408396e-04, -3.284407897559778e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2_rev_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2_rev", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.867158709286661e-05, 0.000000000000000e+00, -8.818299524703828e-05, -3.628636009495723e-04, 0.000000000000000e+00, -3.578683886885032e-04, -1.397413497845987e-01, 0.000000000000000e+00, -3.619269134513595e-02, -1.517402801895175e+00, 0.000000000000000e+00, -1.938331164652770e-01, -2.897511075689087e+01, 0.000000000000000e+00, -2.017322945417457e+00, -1.971713497101614e-01, 0.000000000000000e+00, -1.839282898563473e-01, -9.035686113799893e-01, 0.000000000000000e+00, -1.590375816420279e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ms2_rev_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ms2_rev", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([9.330910633605007e-06, 9.045070805627895e-12, 6.639794209542514e-05, 9.112604669640934e-18, 2.456902745323121e-02, 7.591024876196311e-11, 6.200360205124240e-03, 0.000000000000000e+00, 6.705111626794302e-07, 3.162096969975905e-10, 9.216795613094867e-22, 0.000000000000000e+00, 9.255365041909408e-38, 1.295654164392406e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
