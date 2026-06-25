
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.169343313663859e+00, -3.110093369125793e+00, -3.027116060605767e+00, -2.912268187551064e+00, -2.755974063198446e+00, -2.548373891382982e+00, -2.282014371587797e+00, -1.956620702341635e+00, -1.585185892637212e+00, -1.195613338436789e+00, -8.114667631481943e-01, -5.475990999314515e-01, -4.529142090577389e-01, -3.724887718164158e-01, -2.730574655843417e-01, -1.774012051241870e-01, -1.073970585190860e-01, -6.545931868517375e-02, -4.209606306632552e-02, -2.921395817542043e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.950928644075471e+00, -3.869008618193990e+00, -3.754192791221517e+00, -3.595094358327740e+00, -3.378213793478476e+00, -3.089434013805611e+00, -2.717693775921417e+00, -2.262036738219895e+00, -1.743015966624860e+00, -1.218570190637752e+00, -8.058144193184160e-01, -6.785203806138295e-01, -5.658237035649920e-01, -4.518372736774742e-01, -3.045449065521806e-01, -1.678427027501709e-01, -7.339685859441260e-02, -2.942264276069585e-02, -1.149930078871518e-02, -4.778035382922413e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.646413645776696e-06, -2.851707462384277e-06, -3.174312914278431e-06, -3.701082869602216e-06, -4.609581722911400e-06, -6.303006839770820e-06, -9.824994708376083e-06, -1.835740851513905e-05, -4.380426211998272e-05, -1.437558673440809e-04, -6.861842723289868e-04, 2.442122130080447e-03, 8.069786235560886e-04, -8.848786636942774e-03, -4.463665154206792e-02, -3.438480790477495e-01, -4.684228457156113e+00, -1.302974000166459e+02, -1.215085077486544e+04, -7.225558099565420e+06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505817e-04, -3.492532570038717e-04, -3.584443056041144e-04, -3.702743158825238e-04, -3.839209698517954e-04, -3.954169130397694e-04, -3.935947374396983e-04, -3.585826108127492e-04, -2.919286190495682e-04, -3.934739840274067e-04, -5.911249725741189e-03, -1.215099559354934e-02, -8.595759447999500e-03, -5.100653368791461e-03, -1.941883042677232e-03, -3.394174606475804e-04, -2.122505356273372e-05, -3.221485433594405e-07, -6.299510954859022e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
