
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.292312749390728e+00, -4.210159157485234e+00, -4.095115059815425e+00, -3.935902788498297e+00, -3.719274757678310e+00, -3.431626077581438e+00, -3.062776268599864e+00, -2.612727987019264e+00, -2.100524303356526e+00, -1.567553041517516e+00, -1.050535166002769e+00, -6.608174570589480e-01, -5.618605792179528e-01, -4.685416060419051e-01, -3.418036443952420e-01, -2.220608146610167e-01, -1.351011500996079e-01, -8.097988687573578e-02, -5.088491036560078e-02, -3.494423265068564e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.409541085623778e+00, -5.296041792028340e+00, -5.136964053029991e+00, -4.916529259433749e+00, -4.616029268143926e+00, -4.215895803659299e+00, -3.700785818821465e+00, -3.069342550674041e+00, -2.350041558863265e+00, -1.623395806860512e+00, -1.042883470463082e+00, -8.079034296245404e-01, -7.178890058093996e-01, -5.626087730542387e-01, -3.689864278646504e-01, -1.991155229726098e-01, -9.170287298662970e-02, -3.846451607502596e-02, -1.455410772680665e-02, -5.799331262111719e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.364251675992415e-06, -3.628926006488902e-06, -4.045189715505557e-06, -4.725637601433845e-06, -5.900800755818205e-06, -8.094776481062181e-06, -1.266501835185043e-05, -2.375092762155848e-05, -5.686129219350704e-05, -1.877930590601040e-04, -9.530621694607118e-04, -5.872716601466521e-03, -1.161286887899338e-02, -2.307666299670960e-02, -8.174280012517013e-02, -5.192291336811645e-01, -5.994739805813431e+00, -1.566295354092271e+02, -1.450978432600187e+04, -8.625060894410286e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
