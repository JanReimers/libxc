
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_c_mn15_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.607716086290737e-01, -8.471418769751496e-02, 6.837382934087993e-02, -4.312154479343109e-02, 1.289448759925681e-02, -1.922901299375029e-03, -4.775266028068221e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_c_mn15_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.039142010341299e-01, -4.035588787436166e-01, -2.921465244755226e-01, -2.919799028605005e-01, 5.813521120834947e-02, 5.817455827319265e-02, -1.160567024251476e-01, -3.174192749366005e-01, -4.627616708033262e-03, 2.329721052533134e+00, -2.414497837420643e-03, -2.441621474998887e-03, -5.617609056740413e-05, -8.243054259893834e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn15_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.610729824438502e-04, 3.221459648877004e-04, 1.610729824438502e-04, 1.740988003829623e-04, 3.481976007659246e-04, 1.740988003829623e-04, 2.184440479978689e-02, 4.368880959957377e-02, 2.184440479978689e-02, 1.152673220749618e+01, 2.305346441499236e+01, 1.152673220749618e+01, 7.175416541586692e+01, 1.435083308317338e+02, 7.175416541586692e+01, 1.780262600204709e-03, 3.560525200409418e-03, 1.780262600204709e-03, 1.704181062856693e-05, 3.408362125713386e-05, 1.704181062856693e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_c_mn15_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_c_mn15", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([7.343180172615969e-03, 7.343180172615951e-03, 1.990575869951162e-02, 1.990575869951163e-02, -1.228748409479556e-02, -1.228748409479559e-02, 1.179609549014608e+00, 1.179609549014347e+00, -9.654082833853436e-02, -9.654082826053828e-02, -2.569197986276166e-08, -2.569197986384847e-08, -6.788786593773385e-20, -6.788948150770930e-20]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
