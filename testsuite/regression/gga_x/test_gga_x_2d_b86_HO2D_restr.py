
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_2d_b86_HO2D_restr_1_zk():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.488250394023158e-01, -8.488228770378684e-01, -8.488171892321300e-01, -8.488022503566237e-01, -8.487631073794575e-01, -8.486609376919544e-01, -8.483958901314717e-01, -8.477149668890483e-01, -8.459921054563627e-01, -8.417342648446127e-01, -8.315800549589155e-01, -8.086214660618033e-01, -7.606934320813887e-01, -6.722406323183254e-01, -5.403121948114632e-01, -4.293928678174758e-01, -6.040120305150432e-01, -3.986330192072027e-01, -2.757935237112133e-02, -2.853183108753012e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_2d_b86_HO2D_restr_1_vrho():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.273237558115419e+00, -1.273234311339730e+00, -1.273225765884106e+00, -1.273203299247846e+00, -1.273144338716559e+00, -1.272990055224976e+00, -1.272588241145988e+00, -1.271549739388861e+00, -1.268898627357937e+00, -1.262263134259486e+00, -1.246163289075228e+00, -1.208915302308569e+00, -1.128566700505232e+00, -9.713274287727234e-01, -6.987196034666964e-01, -2.698479076683087e-01, 1.947656895367793e-01, -5.255345626296480e-01, -4.135605373699722e-02, -4.279774578765125e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_2d_b86_HO2D_restr_1_vsigma():
    # Prepare the input
    inp = test_data["HO2D_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_2d_b86", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.318976276558769e-03, -8.319039884531476e-03, -8.319207249186025e-03, -8.319647058590791e-03, -8.320800475856321e-03, -8.323815732883166e-03, -8.331659511372323e-03, -8.351914692389545e-03, -8.403682329312193e-03, -8.534281825657838e-03, -8.859668465953168e-03, -9.668557763402969e-03, -1.174228129422207e-02, -1.766647150217681e-02, -3.964691624883002e-02, -1.765042407390811e-01, -1.700382793515069e+00, -1.528968951878173e+00, -3.707056661844722e-02, -1.323162509640572e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
