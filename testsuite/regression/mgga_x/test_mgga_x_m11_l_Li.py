
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_m11_l_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m11_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.344061232280398e+00, -1.552675380014092e+00, -4.493977361807737e-01, -1.782837910074069e-01, -1.437531747988544e-01, -8.362746908957946e-02, -1.563313885684011e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_m11_l_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m11_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.467432303304936e+00, -1.457670325012159e+00, -2.540370876898975e+00, -2.542697995005332e+00, -4.255132496365627e-01, -4.353027476332562e-01, -3.921387784722647e-01, -1.056359385056446e-01, -1.091828854675494e-01, -3.378753941006424e-03, -1.113663747784828e-01, -1.102296837216535e-01, -2.256860022920520e-03, -1.604422515565518e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_m11_l_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m11_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.753674973427961e-03, 0.000000000000000e+00, -2.756680451005103e-03, -1.635683643402405e-03, 0.000000000000000e+00, -1.641485609714365e-03, -2.299447737752490e-02, 0.000000000000000e+00, -2.411468641316868e-02, 1.145773276757482e+02, 0.000000000000000e+00, -6.406418716089481e+00, -2.194530619176840e+02, 0.000000000000000e+00, -4.085260973804800e+01, -6.515504838483563e+00, 0.000000000000000e+00, -6.081205980762873e+00, -2.973916670973420e+01, 0.000000000000000e+00, -4.256851317378589e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_m11_l_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_m11_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.425445892588540e-02, -1.494274323118940e-02, 1.015668900417015e-01, 1.017792744206998e-01, -1.361357409340919e-02, -1.136161046501571e-02, -2.206561349835321e+00, -3.754835591931084e-05, 2.015564977278314e-01, -7.611298828731270e-09, -1.869732624530096e-08, -4.056558628403005e-05, -1.034498278058694e-19, -8.491552170505561e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
