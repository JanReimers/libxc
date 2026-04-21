
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_df3_opt1_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.767706257675380e+00, -1.247366645188300e+00, -3.753749607700663e-01, -1.586385665461435e-01, -7.295943564370114e-02, -1.063340968971346e-01, -4.227467699738442e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_df3_opt1_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.276606752222285e+00, -2.278716351404669e+00, -1.560366808009273e+00, -1.561737538753127e+00, -3.376660559845238e-01, -3.374730050370808e-01, -2.071769176338777e-01, -2.967846034131438e-02, -7.500879877831391e-02, -6.158329162590931e-03, -3.039602487335200e-02, -3.053408768471319e-02, -5.928488256365216e-03, -5.120224421887642e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_df3_opt1_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_df3_opt1", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.359028310731924e-04, 0.000000000000000e+00, -1.354380069768057e-04, -5.379499451064130e-04, 0.000000000000000e+00, -5.362129376884586e-04, -7.896071370125353e-02, 0.000000000000000e+00, -7.896774332399042e-02, -2.123931412329146e+00, 0.000000000000000e+00, -1.058496546422267e+03, -4.873294215269392e+01, 0.000000000000000e+00, -3.821467737603772e+07, -9.206051322427519e+02, 0.000000000000000e+00, -9.219973240272084e+02, -1.134510709190895e+08, 0.000000000000000e+00, -3.379544206883641e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
