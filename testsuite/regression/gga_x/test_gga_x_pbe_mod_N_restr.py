
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_pbe_mod_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.303466276367240e+00, -4.221751960329579e+00, -4.107360524739825e+00, -3.949130721884386e+00, -3.734007484915797e+00, -3.448713072153648e+00, -3.083623204114382e+00, -2.639581689487532e+00, -2.136057198985867e+00, -1.609602212936091e+00, -1.082697377053853e+00, -6.644481904066177e-01, -5.627474307066055e-01, -4.720756657447856e-01, -3.492479263706236e-01, -2.286350560983627e-01, -1.207835981703202e-01, -4.187678279675815e-02, -8.769442302023589e-03, -9.701617071528214e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_pbe_mod_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.379092124253585e+00, -5.264669710259001e+00, -5.104250918064137e+00, -4.881865834935420e+00, -4.578537925908504e+00, -4.174370258205091e+00, -3.653843485786744e+00, -3.016699365543531e+00, -2.298392214290801e+00, -1.600228460729708e+00, -1.044794247471780e+00, -7.992728034279557e-01, -7.153008247148201e-01, -5.548828072442957e-01, -3.611011173824484e-01, -2.158508037410621e-01, -1.361095408981461e-01, -5.452650327980315e-02, -1.167947254180576e-02, -1.293530283732018e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_pbe_mod_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_pbe_mod", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.850530121198844e-06, -4.164162291716291e-06, -4.659002647927072e-06, -5.471557709891477e-06, -6.883711678497014e-06, -9.542363772513307e-06, -1.513700068046634e-05, -2.882153220976663e-05, -6.935587355755481e-05, -2.196769030214446e-04, -1.062189456295487e-03, -6.953720587684257e-03, -1.301370880219473e-02, -2.769770658274974e-02, -9.852542853383024e-02, -4.765535526247746e-01, -1.690342705581204e+00, -2.950142951344100e+00, -3.571382005070548e+00, -3.945193736975317e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
