
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_gga_x_revssb_d_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_revssb_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.527185354915477e+00, -4.438300040592629e+00, -4.314102680414413e+00, -4.142852148657767e+00, -3.911335473688423e+00, -3.607535368014604e+00, -3.226683771853638e+00, -2.780781832806111e+00, -2.301257321218116e+00, -1.810314207507414e+00, -1.235700035594248e+00, -6.888321289907801e-01, -5.922537509968741e-01, -4.833023448481186e-01, -3.560108350347582e-01, -2.312080795551317e-01, -1.209127824602733e-01, -4.187449043669451e-02, -8.769403214411286e-03, -9.701612710468507e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_gga_x_revssb_d_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_revssb_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-5.865565466916769e+00, -5.732645904415956e+00, -5.544766986393957e+00, -5.281089648428715e+00, -4.914766840743499e+00, -4.413856995044505e+00, -3.749974760828920e+00, -2.935310836661150e+00, -2.091364536540887e+00, -1.373859041433967e+00, -8.987551152942482e-01, -8.517510565964393e-01, -7.912435071257848e-01, -5.824362190341156e-01, -3.590449535944136e-01, -2.221620000646203e-01, -1.367818837804278e-01, -5.451516558742831e-02, -1.167928068322974e-02, -1.293529501337743e-03]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_gga_x_revssb_d_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("gga_x_revssb_d", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.831643910372950e-06, -2.115776072292419e-06, -2.595929712957444e-06, -3.462159616030343e-06, -5.167851824541842e-06, -8.920069999762134e-06, -1.827120999341232e-05, -4.429999987278101e-05, -1.234130117918890e-04, -4.207107943764709e-04, -2.053260644005182e-03, -5.791266302253061e-03, -2.758219261742726e-04, -2.487770617365315e-02, -1.123904728546608e-01, -4.652543583356243e-01, -1.660650299959226e+00, -2.973015721357980e+00, -3.613641179981790e+00, -3.991887244451386e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
