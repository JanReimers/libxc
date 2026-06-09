
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_sregtm_v1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.941163405695660e+00, -1.359987659425706e+00, -3.810498143259217e-01, -1.749033064713036e-01, -7.696889665084579e-02, -7.596816879901561e-02, -3.283654011231191e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_sregtm_v1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.528945291956324e+00, -2.531483019560449e+00, -1.708151785119264e+00, -1.710074140310633e+00, -3.548616074873115e-01, -3.551722873131448e-01, -2.304839376334471e-01, -2.425638607006764e-02, -7.834735306325910e-02, -2.079140671838606e-03, -1.100575479917559e-01, -2.505511217369216e-02, -4.368028490904172e-02, -1.323262535013005e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.535007413017044e-04, 0.000000000000000e+00, -1.521451939064521e-04, -8.380747695656391e-04, 0.000000000000000e+00, -8.296311836704776e-04, -1.187068268892333e-01, 0.000000000000000e+00, -1.191895888777503e-01, -2.606487645334174e+00, 0.000000000000000e+00, -4.176910799639040e+02, -8.237896602370580e+01, 0.000000000000000e+00, -4.240807089727565e+06, 7.188884928651393e+00, 0.000000000000000e+00, -3.688345361410215e+02, 8.451603030935770e+01, 0.000000000000000e+00, -2.576093853048125e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v1_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.473576775899013e-03, 4.429987329727664e-03, 7.995646053567137e-03, 7.891880908226718e-03, 1.681263256006323e-02, 1.718017948984710e-02, 7.329971314728739e-02, 2.782800812500569e-03, 1.119339100329899e-01, 1.039469523213175e-03, -1.501913980002295e-04, 2.796407094876495e-03, -4.876834669211120e-08, 6.760051128888188e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
