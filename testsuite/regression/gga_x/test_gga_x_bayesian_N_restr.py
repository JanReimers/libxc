
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_bayesian_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bayesian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.284723471852571e+00, -4.202918701800574e+00, -4.088420107522035e+00, -3.930083774028142e+00, -3.714906137107109e+00, -3.429738677547184e+00, -3.065256064159470e+00, -2.622955882727588e+00, -2.123652542938991e+00, -1.605945782239561e+00, -1.084204672652952e+00, -6.606897404163681e-01, -5.607977560972027e-01, -4.692071041185259e-01, -3.476345349577965e-01, -2.325801211392705e-01, -1.377702683523126e-01, -5.930499096524430e-02, -1.433957966074773e-02, -1.652584906652908e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_bayesian_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bayesian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.386982394157985e+00, -5.271714923425179e+00, -5.110060971000994e+00, -4.885862799787010e+00, -4.579864016333050e+00, -4.171760453674719e+00, -3.645472319905152e+00, -3.000001198943206e+00, -2.269406150938608e+00, -1.552151774349849e+00, -9.987055553861598e-01, -7.983996122661248e-01, -7.168977795677580e-01, -5.532357643926037e-01, -3.540619133872510e-01, -1.965454031283718e-01, -1.180123797726571e-01, -6.468078787343697e-02, -1.824302470078676e-02, -2.191556676060546e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_bayesian_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_bayesian", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.497726782642355e-06, -3.796631013661384e-06, -4.270191763352019e-06, -5.052351759306208e-06, -6.422756574830130e-06, -9.031622255443638e-06, -1.460388292658541e-05, -2.850796923833978e-05, -7.092630188166016e-05, -2.370614491658616e-04, -1.190297142340230e-03, -6.621668361081564e-03, -1.145465279076373e-02, -2.688863458375587e-02, -1.031312146070596e-01, -6.080963012085487e-01, -4.452487779068409e+00, -3.243186695760276e+01, -2.386190338618435e+02, -2.513933088007107e+03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
