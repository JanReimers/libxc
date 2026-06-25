
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_lda_c_epc17_N_2_zk():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc17", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.759541560504464e-03, -1.871602570027789e-03, -2.045326320249888e-03, -2.323648245241132e-03, -2.791209966496388e-03, -3.632484570898208e-03, -5.305222492671791e-03, -9.159083343169791e-03, -2.024384613033630e-02, -6.387565843806821e-02, -1.568783649537646e-01, -5.726438687523578e-02, -3.442074580235388e-02, -1.729365736098224e-02, -4.861387786761305e-03, -7.088057310179333e-04, -4.335702807968839e-05, -7.712613713019132e-07, -2.379262949863829e-09, -7.000105399321160e-13]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_lda_c_epc17_N_2_vrho():
    # Prepare the input
    inp = test_data["N"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("lda_c_epc17", 2)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([1.453555060428307e-05, 1.453590446291102e-05, 1.642253560930917e-05, 1.642338878516682e-05, 1.956921959064221e-05, 1.957141899660599e-05, 2.516714677702021e-05, 2.517338835217710e-05, 3.609470162461038e-05, 3.611503094122460e-05, 6.046027877164382e-05, 6.054092975188961e-05, 1.261195139927963e-04, 1.265433592891173e-04, 3.566424893741149e-04, 3.599520300785770e-04, 1.486034886067331e-03, 1.529726591431479e-03, 6.225633352528140e-03, 6.937647758890830e-03, -1.487145744980174e-01, -2.341264454699233e-01, -7.843708373719982e-02, -2.562592479596987e-01, -4.641414277204324e-02, -1.667208361121604e-01, -2.319049299797121e-02, -7.937843670677587e-02, -6.235852643581594e-03, -2.345000273249540e-02, -8.580010080400519e-04, -4.129010503812675e-03, -4.913946663989519e-05, -3.689563268659063e-04, -8.204080295915767e-07, -1.287554923690351e-05, -2.427757879495383e-09, -1.191110146708879e-07, -7.030188653334413e-13, -1.635862319835031e-10]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
