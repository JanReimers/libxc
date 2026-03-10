
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_c_op_pbe_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.395249831655779e-02, -4.650414130126819e-02, -1.323742593227553e-02, -3.875616355655202e-04, -1.065778569370975e-05, -6.655517262649556e-04, -1.075244526060374e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_c_op_pbe_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.951903506811942e-02, -6.934333457192858e-02, -6.916088708104869e-02, -6.898553555330360e-02, -2.769616135133733e-02, -2.772049788778291e-02, -3.628567086623157e-04, -4.497673940119573e-01, -1.066612974338392e-05, -2.111742998901339e+01, -8.717125053408856e-04, -8.875857995958684e-04, -1.056548167354771e-05, -2.482268968993073e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_c_op_pbe_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_c_op_pbe", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.189734290119850e-05, 0.000000000000000e+00, 2.172633859706131e-05, 1.026608977819262e-04, 0.000000000000000e+00, 1.019105067312109e-04, 6.056715038800740e-03, 0.000000000000000e+00, 6.048197310127344e-03, 2.168426242047141e-03, 0.000000000000000e+00, 3.053588120887441e+01, 1.376657575995916e-04, 0.000000000000000e+00, 3.549267517859411e+05, 1.836266555886253e-02, 0.000000000000000e+00, 1.778386049932066e-02, 3.780651655501444e-02, 0.000000000000000e+00, 2.980284105431988e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
