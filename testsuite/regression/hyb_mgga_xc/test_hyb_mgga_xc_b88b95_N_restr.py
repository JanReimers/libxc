
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_b88b95_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b88b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.169343313663859e+00, -3.110093369125792e+00, -3.027116060605767e+00, -2.912268187551063e+00, -2.755974063198446e+00, -2.548373891382982e+00, -2.282014371587797e+00, -1.956620702341635e+00, -1.585185892637212e+00, -1.195613338436789e+00, -8.114667631481943e-01, -5.475990999314516e-01, -4.529142090577390e-01, -3.724887718164158e-01, -2.730574655843416e-01, -1.774012051241871e-01, -1.073970585190859e-01, -6.545931868517377e-02, -4.209606306632552e-02, -2.921395817542043e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_b88b95_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b88b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.950928644075471e+00, -3.869008618193990e+00, -3.754192791221517e+00, -3.595094358327740e+00, -3.378213793478475e+00, -3.089434013805611e+00, -2.717693775921417e+00, -2.262036738219894e+00, -1.743015966624860e+00, -1.218570190637752e+00, -8.058144193184159e-01, -6.785203806138295e-01, -5.658237035649920e-01, -4.518372736774742e-01, -3.045449065521806e-01, -1.678427027501710e-01, -7.339685859441260e-02, -2.942264276069583e-02, -1.149930078871518e-02, -4.778035382922438e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b88b95_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b88b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.646413645776697e-06, -2.851707462384277e-06, -3.174312914278431e-06, -3.701082869602218e-06, -4.609581722911401e-06, -6.303006839770820e-06, -9.824994708376085e-06, -1.835740851513905e-05, -4.380426211998274e-05, -1.437558673440808e-04, -6.861842723289867e-04, 2.442122130080439e-03, 8.069786235560868e-04, -8.848786636942786e-03, -4.463665154206796e-02, -3.438480790477497e-01, -4.684228457156114e+00, -1.302974000166460e+02, -1.215085077486544e+04, -7.225558099565424e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_b88b95_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_b88b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505814e-04, -3.492532570038716e-04, -3.584443056041141e-04, -3.702743158825237e-04, -3.839209698517952e-04, -3.954169130397689e-04, -3.935947374396980e-04, -3.585826108127490e-04, -2.919286190495681e-04, -3.934739840274067e-04, -5.911249725741185e-03, -1.215099559354934e-02, -8.595759447999488e-03, -5.100653368791458e-03, -1.941883042677230e-03, -3.394174606475804e-04, -2.122505356273371e-05, -3.221485433594405e-07, -6.299510954859016e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
