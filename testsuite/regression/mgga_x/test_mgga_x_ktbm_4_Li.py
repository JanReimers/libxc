
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ktbm_4_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.993542086875879e+00, -1.381154704794938e+00, -3.051698122344823e-01, -1.799319225307001e-01, -6.740877994671726e-02, -1.104417690887453e-02, -1.980041575805218e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ktbm_4_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.577854417895303e+00, -2.580278374353453e+00, -1.746709510586134e+00, -1.748187589859144e+00, -3.460372170692213e-01, -3.459460139724709e-01, -2.359357373815757e-01, -1.264730017436994e-02, -7.833023970684952e-02, -4.011147898569517e-04, -1.378367140257285e-02, -1.320276627393756e-02, -2.776084433199492e-04, -1.904678102023020e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_4_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.677687360482060e-04, 0.000000000000000e+00, -3.664668430529298e-04, -1.547625372524931e-03, 0.000000000000000e+00, -1.542981956645504e-03, -9.149817280554660e-02, 0.000000000000000e+00, -9.573202687047780e-02, -5.477679404425820e+00, 0.000000000000000e+00, -6.069942585947266e+01, -9.385169747426858e+01, 0.000000000000000e+00, -1.523723490726195e+05, -2.608856294159101e-01, 0.000000000000000e+00, -5.426492577450006e+01, -4.943021755231616e-01, 0.000000000000000e+00, -6.898164678387123e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ktbm_4_Li_2_vtau():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ktbm_4", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.928777097730586e-02, 1.926767782589726e-02, 2.921309380533895e-02, 2.919347325077537e-02, 2.346426269169453e-02, 2.521836608771850e-02, 2.050961792357442e-01, 7.753372725792065e-04, 2.624181899115032e-01, 6.208191037686182e-05, 7.910096294026176e-08, 7.885519392559536e-04, 4.752291806052937e-16, 3.009199489801110e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
