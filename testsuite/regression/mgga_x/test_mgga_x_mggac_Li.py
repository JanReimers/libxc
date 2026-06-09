
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_mggac_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.038312134688720e+00, -1.415145164631270e+00, -3.373070552924355e-01, -1.841893665828329e-01, -7.304752499715282e-02, -1.200772218142371e-02, -1.999502583511447e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_mggac_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.710322637373488e+00, -2.712820461167593e+00, -1.877110637584819e+00, -1.887669587692635e+00, -1.661602156083593e-01, -4.246902878901810e-01, -2.452379677798878e-01, -1.702440201310668e-02, -9.447781100396178e-02, 3.318515358227733e+01, -1.428664383489929e-02, -1.777211124619282e-02, -2.878074302689367e-04, 2.502692401139323e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mggac_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.835222673906178e-05, 0.000000000000000e+00, -2.804291936769512e-05, -1.258480577933195e-04, 0.000000000000000e+00, 0.000000000000000e+00, -3.808786493826868e-01, 0.000000000000000e+00, -3.642774676491434e-02, -6.005608409521285e-01, 0.000000000000000e+00, 0.000000000000000e+00, -1.703265836122136e+01, 0.000000000000000e+00, -6.730156282987577e+10, -4.067207661492027e-12, 0.000000000000000e+00, 0.000000000000000e+00, -8.808578626972992e-25, 0.000000000000000e+00, -4.839054093062512e+11]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_mggac_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_mggac", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.471166793213760e-03, 1.459054008205382e-03, 2.185491278904862e-03, 7.706264086045203e-14, 9.170270904611406e-02, 8.759385673826135e-03, 2.305387138612818e-02, 8.544807957288386e-12, 4.073319581151714e-02, 2.742104014852126e+01, 6.040455711707125e-17, 8.185305616040235e-12, 1.069431238189863e-34, 2.110950079039818e+01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
