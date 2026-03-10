
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_m06_2x_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-7.964716860175085e-02, -5.221548692514909e-02, -1.252781979125997e-03, 9.319270603164555e-04, 6.202430929280544e-08, 7.322397536706070e-03, -1.222838095435378e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_m06_2x_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.228505605323582e-01, -1.222387938560969e-01, -1.278776259944709e-01, -1.274483748716757e-01, -1.138929264977920e-02, -1.275221486267711e-02, 1.644573139032037e-02, 5.297038382602545e-01, 2.356915469038896e-02, 3.356106684138704e-01, -9.858932136901466e-04, 3.770929376056050e-03, -5.148642523143213e-04, 4.466791793392759e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_2x_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.158196222449365e-05, 0.000000000000000e+00, -4.215794731563220e-05, 2.926020432158873e-04, 0.000000000000000e+00, 2.899756681545917e-04, -3.973254912024003e-02, 0.000000000000000e+00, -4.331036387375643e-02, -1.927364593221303e+01, 0.000000000000000e+00, 5.772735952423101e+02, -1.375327654331346e+02, 0.000000000000000e+00, 1.631757173833948e+06, 9.261431403584071e+00, 0.000000000000000e+00, 3.497727462950060e+02, 2.619858315159185e+01, 0.000000000000000e+00, 7.572569074439939e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_m06_2x_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_m06_2x", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([8.493370233514104e-03, 8.507266280266407e-03, 2.143734888218555e-03, 2.156998720820016e-03, 1.700307556746930e-02, 1.845265850682142e-02, 6.847462962578954e-01, -5.605378851728335e-03, 3.289063795642183e-01, -6.581649288187315e-04, -2.235697879287711e-06, -5.049643796865191e-03, -2.396890513612795e-14, -3.303371404008272e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
