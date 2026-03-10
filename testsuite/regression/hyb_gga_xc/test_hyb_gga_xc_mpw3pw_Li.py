
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mpw3pw_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.510029308816357e+00, -1.084461690689655e+00, -3.467185752577929e-01, -1.471206212073345e-01, -6.912495518730201e-02, -4.803449665952785e-03, -1.249428666821986e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mpw3pw_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.914481261077984e+00, -1.916031317450835e+00, -1.328829594971359e+00, -1.329805530355757e+00, -3.198567275728746e-01, -3.198472731648528e-01, -1.912358060041445e-01, -1.075954847971980e-01, -7.128461816447559e-02, 3.135572214446692e-01, -9.089059510898169e-03, -8.867358603920159e-03, -1.706662539432836e-04, -1.434698887707065e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mpw3pw_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mpw3pw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.664980637903508e-04, 6.453534174202382e-05, -1.658424989429408e-04, -6.380869189955935e-04, 2.118487154551633e-04, -6.357652353623929e-04, -7.033030671949368e-02, 6.140536786824862e-03, -7.026678029234716e-02, -5.664493015718723e-01, 5.282761836866797e+00, 2.727330603622557e+01, -4.307379840036945e+01, 1.915084822813346e+01, 3.414885321180271e+02, 2.469745751774141e+01, 2.805909535712489e-04, 2.320369841449650e+01, 2.756576637587685e+02, 2.604639093125828e-06, 4.228247336869250e+02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
