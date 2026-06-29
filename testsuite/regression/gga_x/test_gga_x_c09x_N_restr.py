
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_c09x_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_c09x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.223934518754031e+00, -4.140962359333055e+00, -4.024750253214943e+00, -3.863878884257653e+00, -3.644913435265253e+00, -3.354026312111094e+00, -2.980863595610654e+00, -2.525684517151483e+00, -2.009674901082844e+00, -1.482143888469285e+00, -9.897140397618603e-01, -6.450624096716843e-01, -5.550155633193402e-01, -4.553028968244928e-01, -3.249902820027810e-01, -2.094822260722987e-01, -1.338779088476653e-01, -5.188384162593861e-02, -1.091932091559290e-02, -1.207333005251914e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_c09x_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_c09x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.470362535344584e+00, -5.356800912829669e+00, -5.197563657908976e+00, -4.976749373588930e+00, -4.675375714725027e+00, -4.273252580367879e+00, -3.753597583821221e+00, -3.111701869993983e+00, -2.368933454625193e+00, -1.599554099145545e+00, -1.006993888033329e+00, -8.191101046111939e-01, -7.245663597536256e-01, -5.706772527131527e-01, -3.688597153360235e-01, -1.792357388144865e-01, -9.273320989707985e-02, -6.362328814556241e-02, -1.455909455412387e-02, -1.609777340335885e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_c09x_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_c09x", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.733402154762802e-06, -1.879958426736976e-06, -2.112404693432815e-06, -2.497147968352784e-06, -3.174163777661831e-06, -4.474623803056809e-06, -7.305888244192241e-06, -1.466909109931447e-05, -3.919383978794557e-05, -1.515615117399119e-04, -8.326602860653779e-04, -3.287811414631503e-03, -5.741484845816251e-03, -1.352100839195626e-02, -6.073876331396894e-02, -5.358735674824635e-01, -5.814330525158558e+00, -1.251791074094294e+01, 1.049822633413862e-53, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
