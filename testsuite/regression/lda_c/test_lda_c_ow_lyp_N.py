
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_ow_lyp_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ow_lyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.631250538390379e-02, -4.625690154050725e-02, -4.617524491288552e-02, -4.605426057827237e-02, -4.587274353264717e-02, -4.559555684374440e-02, -4.516173486112265e-02, -4.445943103357363e-02, -4.326906278540597e-02, -4.109634718785086e-02, -3.600364796479862e-02, -2.504394876180589e-02, -2.280648143720071e-02, -2.173285268997609e-02, -1.755667038987794e-02, -1.103278807697238e-02, -4.522893888624507e-03, -9.253451973420545e-04, -7.132244177750778e-05, -1.745175130844257e-06]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_ow_lyp_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_ow_lyp", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.721147867845737e-02, -4.721373354730349e-02, -4.717095155238579e-02, -4.717575766119855e-02, -4.711044685853545e-02, -4.712082564775101e-02, -4.701853364451043e-02, -4.704137417509396e-02, -4.687520378973908e-02, -4.692686228883670e-02, -4.664254076135595e-02, -4.676410410879278e-02, -4.624041480065707e-02, -4.654345327261596e-02, -4.547285527975874e-02, -4.629420365048120e-02, -4.376405838691787e-02, -4.627207640901894e-02, -3.909666809236698e-02, -4.801452239518559e-02, -2.562429350777913e-02, -5.943694295945601e-02, -1.009062501443699e-02, -8.424532206575397e-02, -8.777480163094323e-03, -8.434977234290475e-02, -9.019700216601929e-03, -7.705952332180523e-02, -7.373347512579983e-03, -6.872673786599996e-02, -4.522259112622683e-03, -5.532342342223797e-02, -1.775811004969057e-03, -3.513290063978110e-02, -3.416450090156763e-04, -1.480512513282961e-02, -2.478755709600690e-05, -3.522565984473320e-03, -5.880138172274939e-07, -4.066672319812003e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
