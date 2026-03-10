
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_pbe_sol_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_sol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.703036616384539e-02, -5.108202438662889e-02, -5.363725291271257e-03, -1.600564332618745e-02, -2.216562647125222e-03, -1.600309951395318e-08, -3.818017950407704e-16]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_pbe_sol_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_sol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.173244393885396e-01, -1.171889567566819e-01, -1.054179946733774e-01, -1.053125123607990e-01, -2.548144775125539e-02, -2.549076714844199e-02, -2.345038003566964e-02, -1.061228392576142e-01, -9.657544369611717e-03, 4.670283521064968e-01, -1.035495587790277e-07, -1.040697625288957e-07, -2.394035287394715e-15, -2.835332676650627e-15]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_pbe_sol_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_pbe_sol", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.028547001501967e-05, 8.057094003003933e-05, 4.028547001501967e-05, 1.373922762266883e-04, 2.747845524533765e-04, 1.373922762266883e-04, 4.882146493292005e-03, 9.764292986584010e-03, 4.882146493292005e-03, 2.489468031800216e+00, 4.978936063600433e+00, 2.489468031800216e+00, 1.594123656228093e+01, 3.188247312456186e+01, 1.594123656228093e+01, 3.529155395909895e-04, 7.058310791819789e-04, 3.529155395909895e-04, 3.380846854264754e-06, 6.761693708529509e-06, 3.380846854264754e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
