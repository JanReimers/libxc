
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_b97_gga1_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_gga1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.565894325997649e+00, -4.472510407940518e+00, -4.341728299847865e+00, -4.160723851257162e+00, -3.914464031536658e+00, -3.587675929513888e+00, -3.169725268131889e+00, -2.664631039614360e+00, -2.109272357210125e+00, -1.588405724543442e+00, -1.098305219461449e+00, -7.216750096346949e-01, -6.309105592116633e-01, -5.162662651366796e-01, -3.729273306721548e-01, -2.570281852790715e-01, -1.663978130349210e-01, -5.763674497597566e-02, -9.923309871666834e-03, -9.568151116568172e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_b97_gga1_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_gga1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.226277001333358e+00, -6.098880814932335e+00, -5.919995862211759e+00, -5.671355400348388e+00, -5.330587660797097e+00, -4.872268089641187e+00, -4.270209705401758e+00, -3.499669588938850e+00, -2.540907383104334e+00, -1.459571091057764e+00, -8.287265362880496e-01, -9.404783239284886e-01, -8.315569015621077e-01, -6.587361109961953e-01, -4.177533012280224e-01, -1.717753853062162e-01, -1.238287553046579e-01, -7.390132973422965e-02, -1.353728901164279e-02, -1.285430394157644e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_b97_gga1_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_b97_gga1", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.675708142673407e-06, 1.753594156664977e-06, 1.866444707388382e-06, 2.026847984719103e-06, 2.238551634635653e-06, 2.434049354365951e-06, 2.121248516029099e-06, -1.844641351898917e-06, -3.163395552376105e-05, -2.581959888688484e-04, -1.662104755531631e-03, -9.056431700027996e-04, -8.759509730777140e-04, -7.478315040250459e-03, -6.662516901760666e-02, -9.111130010627004e-01, -7.146234280815852e+00, -1.394829702079012e+01, -1.244043191508508e+01, -1.021067831860121e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
