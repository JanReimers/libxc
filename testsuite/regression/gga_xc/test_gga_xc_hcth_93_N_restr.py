
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_hcth_93_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.534233480909219e+00, -4.442291451797013e+00, -4.313569061017278e+00, -4.135504400893316e+00, -3.893442137815936e+00, -3.572660026228100e+00, -3.163301917374409e+00, -2.670146529884144e+00, -2.128250374774626e+00, -1.606899121821820e+00, -1.103881818492486e+00, -7.163982750560197e-01, -6.262034791849274e-01, -5.123661663470317e-01, -3.740182721167691e-01, -2.552136405209451e-01, -1.588890920983584e-01, -6.495697594983246e-02, -1.343743907495210e-02, -1.463207038016529e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_hcth_93_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.127424385616097e+00, -6.000100975433878e+00, -5.821174981749344e+00, -5.572217354891142e+00, -5.230594496541454e+00, -4.770646701292226e+00, -4.166812011820335e+00, -3.399693256772292e+00, -2.475034693814866e+00, -1.522251789623435e+00, -9.360332869646057e-01, -9.259907194224767e-01, -8.293721080491083e-01, -6.458839828677228e-01, -4.033474675353356e-01, -2.072536492235593e-01, -1.175298498264317e-01, -7.819707832056008e-02, -1.791217867408408e-02, -1.951269545549622e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_hcth_93_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_hcth_93", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.061989611021776e-06, 1.077696664745003e-06, 1.089806042358911e-06, 1.078934682040775e-06, 9.799585897337799e-07, 5.629932360168278e-07, -1.078827345735237e-06, -8.130425673344977e-06, -4.343708526825582e-05, -2.432828644951541e-04, -1.394871189155807e-03, -1.576259753497374e-03, 6.586775836110735e-04, -1.068137459305134e-02, -8.241840986993677e-02, -6.957272745985280e-01, -6.525696917936923e+00, -2.137379187878875e+01, -2.602345273073812e+01, -2.697239868643925e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
