
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_lc_wpbe08_whs_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe08_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.608219861651897e+00, -1.082425118427894e+00, -1.953182491157725e-01, -4.398765335352423e-02, -3.707545121271927e-03, -1.430956683197687e-05, -9.778943069623280e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_lc_wpbe08_whs_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe08_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.118445092325595e+00, -2.120440619370029e+00, -1.385859933419040e+00, -1.387119152180498e+00, -1.981259905996673e-01, -1.982648459231215e-01, -7.648273781456226e-02, -9.766543161015311e-02, -1.077864856679737e-02, 3.428185824503904e-01, -2.903051160136774e-05, -2.839855322632024e-05, -2.354492430470006e-10, -8.461654935343735e-11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_lc_wpbe08_whs_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_lc_wpbe08_whs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.924867072175846e-04, 9.190971700708737e-05, -1.916721087143163e-04, -7.825309074584023e-04, 2.980993506782571e-04, -7.796000636456715e-04, -6.067622725168772e-02, 6.249948659585068e-03, -6.052896053167523e-02, 2.987263798395042e+00, 6.762268918356342e+00, 3.381129572660796e+00, 1.003812478902051e+01, 2.258698854598491e+01, 1.129349427298610e+01, 1.613124273481409e-04, 3.357174600577143e-04, 1.619853287483241e-04, 1.606481540867285e-06, 3.212964916328967e-06, 1.606482124939852e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
