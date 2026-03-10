
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mvsb_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvsb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.038110198516533e+00, -1.414830045461314e+00, -3.236643513022445e-01, -1.844508777817815e-01, -7.214900369517691e-02, -2.745564255967904e-03, -8.206942670914908e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mvsb_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvsb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.826473966619408e+00, -2.828745230980235e+00, -2.130450981542476e+00, -2.131384366583255e+00, -4.453919275172358e-01, -4.436204164015709e-01, -2.506537131722918e-01, -5.134101828955712e-03, -8.577704306726311e-02, -3.655839073765654e-05, -5.109060362677985e-03, -5.440379054354206e-03, -1.764533267827056e-05, -1.202402499990602e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mvsb_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvsb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([5.017623738431908e-04, 0.000000000000000e+00, 4.993835542108478e-04, 3.432706593493689e-03, 0.000000000000000e+00, 3.402528118323621e-03, -3.411070269771139e-02, 0.000000000000000e+00, -3.950559730787154e-02, 6.667555721694601e+00, 0.000000000000000e+00, 7.225919899845831e+00, -7.730022218563620e+01, 0.000000000000000e+00, 4.075392186752735e+03, 1.407328736112532e+01, 0.000000000000000e+00, 6.557017331256243e+00, 1.280705792413629e+04, 0.000000000000000e+00, 1.277931988296441e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mvsb_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mvsb", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.596900699388254e-02, -2.591112454305423e-02, -5.949607244904739e-02, -5.903244606461769e-02, 1.544292748796827e-02, 1.728978712775977e-02, -2.578720762728463e-01, 1.344453334218985e-04, 2.085184513615123e-01, 2.417742224419903e-06, 3.773129417752569e-08, 1.387952066021707e-04, 3.999996796253753e-17, 8.117195246234047e-07]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
