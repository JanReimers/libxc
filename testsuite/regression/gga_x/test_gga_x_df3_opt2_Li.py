
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_df3_opt2_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.769427626813943e+00, -1.250757804365354e+00, -3.817297081909413e-01, -1.586803096958439e-01, -7.426435378474155e-02, -3.492763979579538e-02, -2.045030363901172e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_df3_opt2_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.271752741764379e+00, -2.273870218033688e+00, -1.552139763304022e+00, -1.553514506057678e+00, -3.577490784736658e-01, -3.577192609162214e-01, -2.069768440153223e-01, -3.269907245990966e-02, -7.486163226665238e-02, -2.377254501152656e-03, -3.396167471363361e-02, -3.390276302106470e-02, -1.860786651925145e-03, -1.439766568570231e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_df3_opt2_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.481574710435624e-04, 0.000000000000000e+00, -1.476387883209498e-04, -6.051231921407771e-04, 0.000000000000000e+00, -6.031394080203207e-04, -7.333541696480864e-02, 0.000000000000000e+00, -7.326039429291208e-02, -2.263741944202392e+00, 0.000000000000000e+00, -1.177675284235514e+02, -5.286228333428100e+01, 0.000000000000000e+00, -9.721426613877889e+05, -1.051261739925559e+02, 0.000000000000000e+00, -1.040604979984390e+02, -2.255255326663820e+06, 0.000000000000000e+00, -5.903990681553791e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
