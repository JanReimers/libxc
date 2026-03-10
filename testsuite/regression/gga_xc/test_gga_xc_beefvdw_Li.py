
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_xc_beefvdw_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_beefvdw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.921489349033276e+00, -1.385868848322266e+00, -4.943843092749161e-01, -1.814874233214371e-01, -9.425249486804269e-02, -2.536711354914147e-02, -4.987984300893587e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_xc_beefvdw_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_beefvdw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.423544350991902e+00, -2.425679524258686e+00, -1.633378732983249e+00, -1.634724042271949e+00, -4.968621530642749e-01, -4.975198356494251e-01, -2.352857713378192e-01, -1.407323291270411e-01, -7.455018004831289e-02, 9.328208250107101e-02, -3.359260064607608e-02, -3.344445524090049e-02, -6.931139797977727e-04, -5.825592173906377e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_xc_beefvdw_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_xc_beefvdw", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.191268643699832e-04, 3.674858595806773e-05, -2.181533594812226e-04, -1.097912338836773e-03, 1.191901136155099e-04, -1.093827434807982e-03, -7.700478107841084e-02, 2.498938991756020e-03, -7.658887533940577e-02, -1.811868150535716e+00, 2.703781805776042e+00, 1.167565359175223e+00, -1.095529627711736e+02, 9.031035206560492e+00, 3.336262334303281e+00, -1.872429889471352e-01, 1.342310948210594e-04, -1.748491881067646e-01, -8.584539169225871e-01, 1.284651082092508e-06, -1.228788783785223e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
