
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_x_m06_sx_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.132985658673928e+00, -8.785000605607792e-01, -2.566698641326013e-01, -9.749748231018845e-02, -5.651588604458772e-02, -2.167079231124399e-02, -4.056681300925707e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_x_m06_sx_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.156668071528647e+00, -1.157969691826493e+00, -8.888181309350738e-01, -8.890064524214405e-01, -2.812760010172697e-01, -2.863402738877456e-01, -1.237363094575487e-01, -2.737349701640086e-02, -5.535581089300004e-02, -8.767626108864626e-04, -2.899824439220378e-02, -2.855832944228068e-02, -5.856408303184350e-04, -4.163353859212651e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_sx_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.863793601317622e-04, 0.000000000000000e+00, -2.853457697496460e-04, -1.192441858675314e-03, 0.000000000000000e+00, -1.188477157543912e-03, -9.967732695713413e-02, 0.000000000000000e+00, -9.959298165142691e-02, -4.340775960193646e+00, 0.000000000000000e+00, -7.839351174135161e-01, -8.719244544877296e+01, 0.000000000000000e+00, -5.031261013843191e+00, -3.128710755488361e-01, 0.000000000000000e+00, -7.437732719289287e-01, -1.366667006860442e+00, 0.000000000000000e+00, -5.242630082576518e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_x_m06_sx_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_x_m06_sx", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.650902935625825e-02, -2.648259125362872e-02, -8.157024872584979e-03, -8.254199001172566e-03, 2.654143101500029e-02, 2.761474050974799e-02, 7.472340429003876e-02, -1.625832863080452e-05, 1.661811469548190e-01, -3.334000904552052e-09, -3.684614009324516e-08, -1.754669136916835e-05, -2.594097682128693e-19, -3.719614549119070e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
