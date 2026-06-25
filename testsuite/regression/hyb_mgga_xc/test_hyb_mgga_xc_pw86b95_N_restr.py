
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_mgga_xc_pw86b95_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pw86b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.102741640742402e+00, -3.045510529482231e+00, -2.965494980315942e+00, -2.855018191144205e+00, -2.705206371380106e+00, -2.507195993853143e+00, -2.254639158848178e+00, -1.947202689355589e+00, -1.592751775464428e+00, -1.206353010628690e+00, -8.162042466634937e-01, -5.402398070850309e-01, -4.437914867664723e-01, -3.688654139930813e-01, -2.752366016992712e-01, -1.748955760436319e-01, -9.223428305467579e-02, -4.112551928074524e-02, -1.531020830120467e-02, -4.038536787957266e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_mgga_xc_pw86b95_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pw86b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.818114382575976e+00, -3.733545944128715e+00, -3.615064949063993e+00, -3.451106683831966e+00, -3.228427608432030e+00, -2.934724936492991e+00, -2.565163479765225e+00, -2.133778124950085e+00, -1.679775408811893e+00, -1.243622144556796e+00, -8.491262841492221e-01, -6.475404141792096e-01, -5.535213005659647e-01, -4.281561543467415e-01, -3.012733249042274e-01, -1.882980813427857e-01, -9.261766513658147e-02, -3.577852449492580e-02, -1.231693127118257e-02, -3.231059062634977e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pw86b95_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pw86b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.118654286064289e-06, -3.415781298651618e-06, -3.887331135339168e-06, -4.665979457415638e-06, -6.021903695374352e-06, -8.549637103831096e-06, -1.366271036004057e-05, -2.499039677392048e-05, -5.305640494433476e-05, -1.394370825309732e-04, -5.876493913170098e-04, 7.435690835269843e-04, 7.554227485058202e-04, -1.585202193555909e-02, -5.045708832386066e-02, -2.164246009068801e-01, -2.010766262361108e+00, -4.286406674208170e+01, -2.204356516122577e+03, -4.553581231910262e+05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_mgga_xc_pw86b95_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_mgga_xc_pw86b95", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505817e-04, -3.492532570038717e-04, -3.584443056041144e-04, -3.702743158825238e-04, -3.839209698517954e-04, -3.954169130397694e-04, -3.935947374396983e-04, -3.585826108127492e-04, -2.919286190495682e-04, -3.934739840274067e-04, -5.911249725741189e-03, -1.215099559354934e-02, -8.595759447999500e-03, -5.100653368791461e-03, -1.941883042677232e-03, -3.394174606475804e-04, -2.122505356273372e-05, -3.221485433594405e-07, -6.299510954859022e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
