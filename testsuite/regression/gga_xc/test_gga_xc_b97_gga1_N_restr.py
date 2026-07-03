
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.565894325997649e+00, -4.472510407940518e+00, -4.341728299847865e+00, -4.160723851257161e+00, -3.914464031536659e+00, -3.587675929513888e+00, -3.169725268131890e+00, -2.664631039614360e+00, -2.109272357210125e+00, -1.588405724543441e+00, -1.098305219461449e+00, -7.216750096346950e-01, -6.309105592116634e-01, -5.162662651366798e-01, -3.729273306721548e-01, -2.570281852790715e-01, -1.663978130349210e-01, -5.763674497597569e-02, -9.923309871666831e-03, -9.568151116568171e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.226277001333358e+00, -6.098880814932336e+00, -5.919995862211760e+00, -5.671355400348388e+00, -5.330587660797096e+00, -4.872268089641186e+00, -4.270209705401760e+00, -3.499669588938850e+00, -2.540907383104334e+00, -1.459571091057764e+00, -8.287265362880494e-01, -9.404783239284890e-01, -8.315569015621079e-01, -6.587361109961954e-01, -4.177533012280224e-01, -1.717753853062162e-01, -1.238287553046580e-01, -7.390132973422986e-02, -1.353728901164281e-02, -1.285430394157635e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([1.675708142673408e-06, 1.753594156664976e-06, 1.866444707388383e-06, 2.026847984719107e-06, 2.238551634635649e-06, 2.434049354365952e-06, 2.121248516029095e-06, -1.844641351898908e-06, -3.163395552376107e-05, -2.581959888688487e-04, -1.662104755531632e-03, -9.056431700028081e-04, -8.759509730777264e-04, -7.478315040250469e-03, -6.662516901760673e-02, -9.111130010626993e-01, -7.146234280815859e+00, -1.394829702079005e+01, -1.244043191509601e+01, -1.021067832042813e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
