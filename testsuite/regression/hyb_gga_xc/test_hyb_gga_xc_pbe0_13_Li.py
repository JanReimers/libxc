
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_pbe0_13_Li_2_zk():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe0_13", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.256248771460716e+00, -8.991934294987469e-01, -2.804470457789002e-01, -1.218454979279901e-01, -5.501698430987765e-02, -1.369633267004336e-02, -2.559057985794635e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_pbe0_13_Li_2_vrho():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe0_13", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.611086577407060e+00, -1.612383242358196e+00, -1.114117066416272e+00, -1.114935278634071e+00, -2.831030225474805e-01, -2.832265088839606e-01, -1.610924519905581e-01, -1.150510237465211e-01, -5.751600371561041e-02, 3.422654876934811e-01, -1.830487691782815e-02, -1.817334744602883e-02, -3.694370191029794e-04, -2.626361343876333e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_pbe0_13_Li_2_vsigma():
    # Prepare the input
    inp = test_data["Li"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_pbe0_13", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.241458321619867e-04, 9.190971700708737e-05, -1.235599397475823e-04, -5.246008775566982e-04, 2.980993506782571e-04, -5.224393928791775e-04, -4.665618313134499e-02, 6.249948659585068e-03, -4.653331899893063e-02, 7.477061988270561e-01, 6.762268918356342e+00, 3.195990119976615e+00, -3.383762961826500e+01, 2.258698854598491e+01, 1.010919248603423e+01, -1.879782259159726e-01, 3.357174600577143e-04, -1.755274027151404e-01, -8.621264321012572e-01, 3.212964916328967e-06, -1.234045981426663e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
