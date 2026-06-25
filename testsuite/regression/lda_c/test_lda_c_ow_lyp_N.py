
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.631250538390382e-02, -4.625690154050725e-02, -4.617524491288553e-02, -4.605426057827237e-02, -4.587274353264717e-02, -4.559555684374441e-02, -4.516173486112267e-02, -4.445943103357362e-02, -4.326906278540598e-02, -4.109634718785084e-02, -3.600364796479862e-02, -2.504394876180589e-02, -2.280648143720071e-02, -2.173285268997609e-02, -1.755667038987795e-02, -1.103278807697238e-02, -4.522893888624508e-03, -9.253451973420537e-04, -7.132244177750758e-05, -1.745175130844241e-06]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.721147867845737e-02, -4.721373354730348e-02, -4.717095155238581e-02, -4.717575766119856e-02, -4.711044685853545e-02, -4.712082564775100e-02, -4.701853364451043e-02, -4.704137417509395e-02, -4.687520378973909e-02, -4.692686228883671e-02, -4.664254076135595e-02, -4.676410410879276e-02, -4.624041480065709e-02, -4.654345327261598e-02, -4.547285527975874e-02, -4.629420365048122e-02, -4.376405838691785e-02, -4.627207640901893e-02, -3.909666809236695e-02, -4.801452239518557e-02, -2.562429350777912e-02, -5.943694295945598e-02, -1.009062501443698e-02, -8.424532206575398e-02, -8.777480163094322e-03, -8.434977234290475e-02, -9.019700216601938e-03, -7.705952332180523e-02, -7.373347512579988e-03, -6.872673786599992e-02, -4.522259112622683e-03, -5.532342342223796e-02, -1.775811004969059e-03, -3.513290063978110e-02, -3.416450090156770e-04, -1.480512513282960e-02, -2.478755709600673e-05, -3.522565984473320e-03, -5.880138172274664e-07, -4.066672319812001e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
