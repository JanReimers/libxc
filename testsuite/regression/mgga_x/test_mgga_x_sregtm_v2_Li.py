
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_sregtm_v2_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.941163406077429e+00, -1.359987660249486e+00, -3.810498074565793e-01, -1.749038851750020e-01, -7.696889665084579e-02, -7.596816879895299e-02, -3.283654011231191e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_sregtm_v2_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.528948318366639e+00, -2.531483019563414e+00, -1.708154274549143e+00, -1.710074140310633e+00, -3.548607502193828e-01, -3.551722873131405e-01, -2.305041657227333e-01, -2.425638607006764e-02, -7.834735305873222e-02, -2.079140671838606e-03, -1.100575479912113e-01, -2.505511217369214e-02, -4.368028490904172e-02, -1.323262535013005e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v2_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.534869203386997e-04, 0.000000000000000e+00, -1.521451938929405e-04, -8.380398932814771e-04, 0.000000000000000e+00, -8.296311836704776e-04, -1.187078713637896e-01, 0.000000000000000e+00, -1.191895888777558e-01, -2.581696644782215e+00, 0.000000000000000e+00, -4.176910799639040e+02, -8.237896605012136e+01, 0.000000000000000e+00, -4.240807089727565e+06, 7.188884928475685e+00, 0.000000000000000e+00, -3.688345361410214e+02, 8.451603030935770e+01, 0.000000000000000e+00, -2.576093853048125e+07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_sregtm_v2_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_sregtm_v2", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.472860103178117e-03, 4.429987329024675e-03, 7.995041879497001e-03, 7.891880908226718e-03, 1.681287132702469e-02, 1.718017948984843e-02, 7.240375375683879e-02, 2.782800812500569e-03, 1.119339100961620e-01, 1.039469523213175e-03, -1.501913980016796e-04, 2.796407094876495e-03, -4.876834669211120e-08, 6.760051128888188e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
