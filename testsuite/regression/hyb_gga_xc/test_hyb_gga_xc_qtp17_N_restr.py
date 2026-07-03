
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_qtp17_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_qtp17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.659143700827175e+00, -1.626932664084496e+00, -1.581774697280493e+00, -1.519172300481972e+00, -1.433768471281896e+00, -1.319890472983625e+00, -1.172871090410513e+00, -9.914596409391571e-01, -7.812925055872164e-01, -5.594058226859061e-01, -3.699759872312285e-01, -2.897033425724294e-01, -2.583036280256777e-01, -2.110710206825446e-01, -1.452726728210304e-01, -7.571217968438636e-02, -2.593051936198123e-02, -1.585098009068872e-02, -4.146174425638176e-03, -5.533886710770636e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_qtp17_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_qtp17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.193623018829897e+00, -2.150946366332270e+00, -2.091140319318388e+00, -2.008283499699719e+00, -1.895363371952109e+00, -1.745057319240696e+00, -1.551630311322398e+00, -1.314512225936965e+00, -1.043918436902083e+00, -7.681944288503484e-01, -5.317526660368708e-01, -3.828510080978925e-01, -3.371335553366163e-01, -2.820615962806890e-01, -2.095053877603366e-01, -1.403318199747418e-01, -7.270311399291496e-02, -2.065110522811780e-02, -5.376657866411363e-03, -7.267082111103994e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_qtp17_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_qtp17", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.248806835934350e-08, 4.713378855095123e-08, 5.471304931803489e-08, 6.778007426013441e-08, 9.217037755894699e-08, 1.432058187860873e-07, 2.690595811659149e-07, 6.618814316290694e-07, 2.373887036688616e-06, 1.397160470250801e-05, 1.243294671407057e-04, 6.010381934346013e-04, 1.170388390703472e-03, 3.338337479378992e-03, 1.994421545026233e-02, 2.340409022143806e-01, 3.388055780279042e+00, 4.195919036226303e+00, 5.948260131477386e-10, 1.507802420748219e-139]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
