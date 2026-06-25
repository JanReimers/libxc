
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_mcam_b3lyp_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mcam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.536824059644363e+00, -3.470313635357276e+00, -3.377168370440612e+00, -3.248246271281961e+00, -3.072793701726760e+00, -2.839724566025253e+00, -2.540605477763092e+00, -2.174885721543621e+00, -1.756271153679291e+00, -1.313349536767369e+00, -8.736042154458804e-01, -5.528920934167803e-01, -4.706067002816891e-01, -3.904320265305314e-01, -2.772984809853911e-01, -1.636111637089851e-01, -8.687995670511499e-02, -6.116805704497353e-02, -3.762347217612376e-02, -2.532404521342342e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_mcam_b3lyp_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mcam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.403762819179808e+00, -4.311703001956467e+00, -4.182691653447601e+00, -4.003958869517532e+00, -3.760397353117947e+00, -3.436295837019166e+00, -3.019604364481976e+00, -2.510217224438258e+00, -1.933684369268675e+00, -1.359614511097794e+00, -8.995347714354218e-01, -6.794427656400436e-01, -6.027605536380777e-01, -4.778422307793069e-01, -3.244219296477941e-01, -1.910310469076934e-01, -9.201270729694538e-02, -3.143418832519525e-02, -1.169725837324708e-02, -4.336531836136572e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_mcam_b3lyp_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_mcam_b3lyp", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.252118021378028e-06, -3.504197337900227e-06, -3.899938382292428e-06, -4.545094337018605e-06, -5.654726487754112e-06, -7.713032188485747e-06, -1.195580598142289e-05, -2.206208805861107e-05, -5.123293990578612e-05, -1.587733855249910e-04, -7.250558607970576e-04, -4.670731403580711e-03, -9.228433351704302e-03, -1.660993658207103e-02, -4.637384992646755e-02, -1.528891578555084e-01, -9.073280720521404e-01, -1.086107876327037e+02, -1.046424848628738e+04, -6.222009647901652e+06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
