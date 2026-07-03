
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_optb88_vdw_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optb88_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.292312749390728e+00, -4.210159157485233e+00, -4.095115059815424e+00, -3.935902788498296e+00, -3.719274757678310e+00, -3.431626077581438e+00, -3.062776268599864e+00, -2.612727987019263e+00, -2.100524303356526e+00, -1.567553041517516e+00, -1.050535166002769e+00, -6.608174570589480e-01, -5.618605792179528e-01, -4.685416060419052e-01, -3.418036443952420e-01, -2.220608146610166e-01, -1.351011500996079e-01, -8.097988687573576e-02, -5.088491036560077e-02, -3.494423265068564e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_optb88_vdw_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optb88_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.409541085623778e+00, -5.296041792028340e+00, -5.136964053029990e+00, -4.916529259433749e+00, -4.616029268143925e+00, -4.215895803659299e+00, -3.700785818821465e+00, -3.069342550674040e+00, -2.350041558863266e+00, -1.623395806860513e+00, -1.042883470463081e+00, -8.079034296245404e-01, -7.178890058093996e-01, -5.626087730542386e-01, -3.689864278646504e-01, -1.991155229726098e-01, -9.170287298662970e-02, -3.846451607502589e-02, -1.455410772680664e-02, -5.799331262111736e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_optb88_vdw_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_optb88_vdw", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.364251675992414e-06, -3.628926006488900e-06, -4.045189715505556e-06, -4.725637601433845e-06, -5.900800755818201e-06, -8.094776481062178e-06, -1.266501835185042e-05, -2.375092762155846e-05, -5.686129219350702e-05, -1.877930590601039e-04, -9.530621694607109e-04, -5.872716601466520e-03, -1.161286887899338e-02, -2.307666299670958e-02, -8.174280012517009e-02, -5.192291336811643e-01, -5.994739805813429e+00, -1.566295354092269e+02, -1.450978432600185e+04, -8.625060894410282e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
