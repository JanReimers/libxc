
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbeb0_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeb0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.411309855168113e+00, -1.012111858556563e+00, -3.167948397925163e-01, -1.358551569795824e-01, -6.237123763840238e-02, -1.540837921587698e-02, -2.878940234020134e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbeb0_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeb0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.799151484222289e+00, -1.800618307242665e+00, -1.244001360411024e+00, -1.244924984625727e+00, -3.236584076923898e-01, -3.237993441690925e-01, -1.775978321622359e-01, -1.240523985035563e-01, -6.623960197357344e-02, 4.401022380089454e-01, -2.059301863347266e-02, -2.044504813897453e-02, -4.156166464915933e-04, -2.954656511869647e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbeb0_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbeb0", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.497158155138822e-04, 8.329492296967887e-05, -1.490566865476773e-04, -6.173164956446770e-04, 2.810807527262561e-04, -6.148848253824662e-04, -5.155293423536614e-02, 8.901735816827147e-03, -5.141471208639999e-02, -2.887547631874536e-01, 5.347704059415101e+00, 2.465564648105800e+00, -3.586466372669434e+01, 2.981570130194059e+01, 1.357551114064229e+01, -2.113661037926758e-01, 5.964828681516466e-04, -1.973589276917396e-01, -9.698911873039079e-01, 5.712205543552241e-06, -1.388300680294990e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
