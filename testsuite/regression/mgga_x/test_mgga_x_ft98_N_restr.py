
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_ft98_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ft98", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.495653889414332e+00, -4.415298782439537e+00, -4.301835464655124e+00, -4.144669439219312e+00, -3.935658606419727e+00, -3.681436189707675e+00, -3.228497301946470e+00, -2.695518640810129e+00, -2.143433791330743e+00, -1.574301689572339e+00, -1.018579089240269e+00, -6.645207963195401e-01, -5.767854148812580e-01, -4.767893610633546e-01, -3.434428850180176e-01, -2.165243639045810e-01, -1.218210875716324e-01, -6.896948831709425e-02, -4.652674194971061e-02, -3.234228371291165e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_ft98_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ft98", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.490703634933332e+00, -6.333821656624123e+00, -6.084909386691078e+00, -5.691483130299893e+00, -5.061775753683980e+00, -3.879318830896806e+00, -3.335738195529506e+00, -2.852757814386277e+00, -2.197103309023666e+00, -1.510564420494612e+00, -1.111624966644551e+00, -8.246859809551078e-01, -6.894152267575104e-01, -5.437298105942688e-01, -3.556567511880243e-01, -1.614323482854597e-01, 5.284888847929860e-02, 2.707188616626329e-01, 3.241867488675505e-01, 3.284501770191893e-01]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ft98_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ft98", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([4.614364224408535e-06, 4.121609838834343e-06, 3.037734942241738e-06, 5.841071004215831e-07, -5.580079357331179e-06, -2.540916221990630e-05, -2.107365787864056e-05, -3.971135067392914e-05, -9.157769716731920e-05, -2.947785755073333e-04, -7.456743397577536e-04, -4.568127366014468e-03, -1.679445270473274e-02, -3.356540697169959e-02, -1.145183082985825e-01, -1.023495845384265e+00, -2.968380009873518e+01, -1.879081162923209e+03, -2.524080673816781e+05, -1.943069745642468e+08]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ft98_N_restr_1_vlapl():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ft98", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vlapl"])
    tgt = out["vlapl"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.535935634210770e-05, -2.966295995617404e-05, -5.554848665129765e-05, -1.010929309569971e-04, -1.839608034508356e-04, -2.348229750866648e-04, 1.685177269421272e-03, 1.160644588558815e-03, 1.036103760963173e-03, 1.119698199448265e-03, 2.498467709177820e-04, -1.335379672219113e-04, 5.920477976352031e-03, 4.211919995935042e-03, 4.192043808442710e-03, 9.642593367377739e-03, 3.106159760628246e-02, 6.600750513939760e-02, 7.699759745317283e-02, 7.858777784419721e-02]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_ft98_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_ft98", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00, 0.000000000000000e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
