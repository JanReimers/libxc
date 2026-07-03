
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.488250394023162e-01, -8.488228770378685e-01, -8.488171892321300e-01, -8.488022503566239e-01, -8.487631073794576e-01, -8.486609376919549e-01, -8.483958901314717e-01, -8.477149668890487e-01, -8.459921054563628e-01, -8.417342648446127e-01, -8.315800549589156e-01, -8.086214660618035e-01, -7.606934320813887e-01, -6.722406323183254e-01, -5.403121948114634e-01, -4.293928678174759e-01, -6.040120305150433e-01, -3.986330192072027e-01, -2.757935237112134e-02, -2.853183108753013e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.273237558115419e+00, -1.273234311339730e+00, -1.273225765884106e+00, -1.273203299247847e+00, -1.273144338716560e+00, -1.272990055224977e+00, -1.272588241145989e+00, -1.271549739388862e+00, -1.268898627357937e+00, -1.262263134259486e+00, -1.246163289075228e+00, -1.208915302308569e+00, -1.128566700505232e+00, -9.713274287727234e-01, -6.987196034666967e-01, -2.698479076683086e-01, 1.947656895367791e-01, -5.255345626296483e-01, -4.135605373699722e-02, -4.279774578765124e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-8.318976276558771e-03, -8.319039884531480e-03, -8.319207249186023e-03, -8.319647058590793e-03, -8.320800475856326e-03, -8.323815732883169e-03, -8.331659511372326e-03, -8.351914692389545e-03, -8.403682329312193e-03, -8.534281825657844e-03, -8.859668465953170e-03, -9.668557763402967e-03, -1.174228129422207e-02, -1.766647150217681e-02, -3.964691624883002e-02, -1.765042407390811e-01, -1.700382793515069e+00, -1.528968951878176e+00, -3.707056661846247e-02, -1.323162532717453e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
