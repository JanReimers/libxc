
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_2d_pbe_HO2D_restr_1_zk():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.488250402426912e-01, -8.488228806246357e-01, -8.488172045112115e-01, -8.488023152414225e-01, -8.487633815511967e-01, -8.486620870241013e-01, -8.484006479555697e-01, -8.477342815090541e-01, -8.460682260823985e-01, -8.420215613515968e-01, -8.326012311808765e-01, -8.119786882852320e-01, -7.707095236250034e-01, -6.982712521820119e-01, -5.875654376745928e-01, -4.083356332813699e-01, -1.735994972034716e-01, -3.503509837199821e-02, -2.277291806440789e-03, -2.355571732566282e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_2d_pbe_HO2D_restr_1_vrho():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.273237556854856e+00, -1.273234305959579e+00, -1.273225742965488e+00, -1.273203201920710e+00, -1.273143927460066e+00, -1.272988331246363e+00, -1.272581104745953e+00, -1.271520773002648e+00, -1.268784532717278e+00, -1.261833425869559e+00, -1.244647374402616e+00, -1.204057092637969e+00, -1.115269147654899e+00, -9.467922385348000e-01, -7.202280552818653e-01, -5.389477353713703e-01, -2.565688795679968e-01, -5.253493857642641e-02, -3.415934928500400e-03, -3.533357598668648e-05]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_2d_pbe_HO2D_restr_1_vsigma():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_pbe", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.954571100459986e-02, -2.954593634140329e-02, -2.954652831258323e-02, -2.954807998095077e-02, -2.955213274161867e-02, -2.956265881090515e-02, -2.958976140894564e-02, -2.965864061922239e-02, -2.983044144847629e-02, -3.024832202008548e-02, -3.123419123385300e-02, -3.348324144968260e-02, -3.840381568867468e-02, -4.799721116997469e-02, -5.716322250305848e-02, -3.469123339889116e-02, -5.916774234299245e-03, -3.739072793814556e-04, -7.946099338912460e-06, -2.835270467013498e-08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
