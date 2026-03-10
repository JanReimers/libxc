
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn12_l_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.381830861137152e-01, -1.314678899076535e-01, 1.202148828099124e-01, -4.458207835116689e-02, 2.216035770366560e-02, -4.808811793030565e-02, -1.193367781549522e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn12_l_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.981041126787796e-01, -5.976964791451375e-01, -3.051868847070990e-01, -3.049832427013222e-01, 1.095310914803123e-01, 1.096075427002540e-01, -1.184658308098650e-01, -3.761040271151892e-01, -1.499886421482629e-02, 3.123606998305945e+00, -6.043123661420084e-02, -6.110951148099215e-02, -1.403874384884299e-03, -2.059988976012202e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn12_l_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.016569160827861e-05, -2.033138321655722e-05, -1.016569160827861e-05, -9.407206605017117e-05, -1.881441321003423e-04, -9.407206605017117e-05, 3.071974929338597e-02, 6.143949858677195e-02, 3.071974929338597e-02, -7.744779433944183e-01, -1.548955886788837e+00, -7.744779433944183e-01, 9.566139796411611e+01, 1.913227959282322e+02, 9.566139796411611e+01, 1.480276284771740e-03, 2.960552569543480e-03, 1.480276284771740e-03, 1.416798188087977e-05, 2.833596376175955e-05, 1.416798188087977e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn12_l_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn12_l", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.945109474832525e-02, 4.945109474832524e-02, 2.830822927041510e-02, 2.830822927041509e-02, -1.733431565114306e-02, -1.733431565114318e-02, 1.850866684522038e+00, 1.850866684521629e+00, -5.021042500069838e-03, -5.021042496013125e-03, -1.766799592700924e-07, -1.766799592722661e-07, -4.668480246603580e-19, -4.668351001005545e-19]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
