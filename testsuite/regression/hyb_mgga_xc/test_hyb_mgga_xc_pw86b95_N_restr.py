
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.102741640742402e+00, -3.045510529482230e+00, -2.965494980315942e+00, -2.855018191144205e+00, -2.705206371380106e+00, -2.507195993853144e+00, -2.254639158848177e+00, -1.947202689355589e+00, -1.592751775464428e+00, -1.206353010628690e+00, -8.162042466634937e-01, -5.402398070850309e-01, -4.437914867664723e-01, -3.688654139930813e-01, -2.752366016992711e-01, -1.748955760436319e-01, -9.223428305467578e-02, -4.112551928074524e-02, -1.531020830120467e-02, -4.038536787957266e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.818114382575975e+00, -3.733545944128714e+00, -3.615064949063993e+00, -3.451106683831966e+00, -3.228427608432029e+00, -2.934724936492991e+00, -2.565163479765226e+00, -2.133778124950085e+00, -1.679775408811893e+00, -1.243622144556796e+00, -8.491262841492225e-01, -6.475404141792096e-01, -5.535213005659647e-01, -4.281561543467416e-01, -3.012733249042273e-01, -1.882980813427858e-01, -9.261766513658147e-02, -3.577852449492579e-02, -1.231693127118257e-02, -3.231059062634981e-03]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.118654286064291e-06, -3.415781298651626e-06, -3.887331135339168e-06, -4.665979457415629e-06, -6.021903695374357e-06, -8.549637103831089e-06, -1.366271036004055e-05, -2.499039677392045e-05, -5.305640494433477e-05, -1.394370825309734e-04, -5.876493913170083e-04, 7.435690835269782e-04, 7.554227485058150e-04, -1.585202193555905e-02, -5.045708832386070e-02, -2.164246009068795e-01, -2.010766262361108e+00, -4.286406674208171e+01, -2.204356516122575e+03, -4.553581231910256e+05]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.375567663333888e-04, -3.424569951505814e-04, -3.492532570038716e-04, -3.584443056041141e-04, -3.702743158825237e-04, -3.839209698517952e-04, -3.954169130397689e-04, -3.935947374396980e-04, -3.585826108127490e-04, -2.919286190495681e-04, -3.934739840274067e-04, -5.911249725741185e-03, -1.215099559354934e-02, -8.595759447999488e-03, -5.100653368791458e-03, -1.941883042677230e-03, -3.394174606475804e-04, -2.122505356273371e-05, -3.221485433594405e-07, -6.299510954859016e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
