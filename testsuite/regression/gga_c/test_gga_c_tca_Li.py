
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_tca_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tca", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.124373773131016e-02, -4.871961162324526e-02, -4.762806912203591e-03, -1.103288216786305e-02, -9.054895202739980e-04, -2.500348751622993e-07, -1.034914048976976e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_tca_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tca", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-9.191742907613372e-02, -9.180711418970439e-02, -9.365254918538055e-02, -9.356964973350332e-02, -1.850337528733349e-02, -1.850742712377443e-02, -1.816720626446983e-02, -3.132263233159766e-01, -3.528630660174816e-03, -3.283826850852405e-01, -1.095172070201662e-06, -1.098822538020336e-06, -4.352498955663311e-12, -5.112505606751077e-12]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_tca_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_tca", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.372102317526551e-05, 4.744204635053103e-05, 2.372102317526551e-05, 1.098466498679216e-04, 2.196932997358433e-04, 1.098466498679216e-04, 3.137688002693388e-03, 6.275376005386776e-03, 3.137688002693388e-03, 2.247977158135286e+00, 4.495954316270572e+00, 2.247977158135286e+00, 5.175065247319056e+00, 1.035013049463811e+01, 5.175065247319056e+00, 3.172880463779581e-03, 6.345760927559163e-03, 3.172880463779581e-03, 5.322524281555742e-03, 1.064504856311148e-02, 5.322524281555742e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
