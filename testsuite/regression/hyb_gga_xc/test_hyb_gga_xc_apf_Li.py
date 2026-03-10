
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_apf_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_apf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.446695893280646e+00, -1.036456665932308e+00, -3.282186808955151e-01, -1.387813646805041e-01, -6.378843970803189e-02, -4.939777474977736e-02, -1.605515114320676e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_apf_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_apf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.844180141727900e+00, -1.845689325419244e+00, -1.275082412657565e+00, -1.276035721584733e+00, -3.106595083852617e-01, -3.107041193526898e-01, -1.821773255000619e-01, -1.221321552491150e-01, -6.540123248540265e-02, 3.286575301658284e-01, -2.414612260338315e-02, -2.411488988639413e-02, -2.478276820564292e-03, -2.113479979840769e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_apf_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_apf", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.534563138643677e-04, 8.065884877314625e-05, -1.527999321170845e-04, -6.200018568643217e-04, 2.626503396015655e-04, -6.176147466756049e-04, -6.382067597607845e-02, 6.204980379880622e-03, -6.372927676348421e-02, 2.728972400922869e-02, 6.154191507864138e+00, -3.934569987461937e+02, -4.198368926206052e+01, 2.117473487534796e+01, -1.435300772946326e+07, -3.448319294896206e+02, 3.130604658917770e-04, -3.453737585981328e+02, -4.261254675586443e+07, 2.962943002992477e-06, -1.269381761532297e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
