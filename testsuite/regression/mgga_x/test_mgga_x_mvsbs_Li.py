
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mvsbs_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvsbs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.038110200317983e+00, -1.414830133240718e+00, -3.236729329362850e-01, -1.844517346928956e-01, -7.214900369517720e-02, -2.745569406055213e-03, -8.206942671049331e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mvsbs_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvsbs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.826488252137899e+00, -2.828745230994066e+00, -2.130716062077705e+00, -2.131384366583255e+00, -4.466123925427458e-01, -4.436204164056440e-01, -2.506855552166436e-01, -5.134101828955684e-03, -8.577704597610053e-02, -3.655839079361178e-05, -5.109059826325261e-03, -5.440379054354206e-03, -1.764533267844838e-05, -1.202402515504535e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mvsbs_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvsbs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.018277059032019e-04, 0.000000000000000e+00, 4.993835542738805e-04, 3.436445174845317e-03, 0.000000000000000e+00, 3.402528118323622e-03, -3.257571057595410e-02, 0.000000000000000e+00, -3.950559730261193e-02, 6.711839046256907e+00, 0.000000000000000e+00, 7.225919899845831e+00, -7.730020521173792e+01, 0.000000000000000e+00, 4.075392300233928e+03, 1.407287967138650e+01, 0.000000000000000e+00, 6.557017331256243e+00, 1.280705792331222e+04, 0.000000000000000e+00, 1.277932288261763e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mvsbs_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvsbs", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.597239762500163e-02, -2.591112454633378e-02, -5.956109651327392e-02, -5.903244606461770e-02, 1.508560292557289e-02, 1.728978712649505e-02, -2.595878572816048e-01, 1.344453334218985e-04, 2.085184107688510e-01, 2.417742178183648e-06, 3.787225133803464e-08, 1.387952066021707e-04, 4.000101523322070e-17, 8.117193937689758e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
