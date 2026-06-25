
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.495653889414332e+00, -4.415298782439538e+00, -4.301835464655125e+00, -4.144669439219313e+00, -3.935658606419727e+00, -3.681436189707675e+00, -3.228497301946470e+00, -2.695518640810129e+00, -2.143433791330744e+00, -1.574301689572339e+00, -1.018579089240269e+00, -6.645207963195401e-01, -5.767854148812579e-01, -4.767893610633545e-01, -3.434428850180177e-01, -2.165243639045811e-01, -1.218210875716324e-01, -6.896948831709425e-02, -4.652674194971062e-02, -3.234228371291160e-02]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.490703634933332e+00, -6.333821648350975e+00, -6.084909384376727e+00, -5.691483129592378e+00, -5.061775753883533e+00, -3.879318830897347e+00, -3.335738195529506e+00, -2.852757814386278e+00, -2.197103309023666e+00, -1.510564420494612e+00, -1.111624966644551e+00, -8.246859809543801e-01, -6.894152267575000e-01, -5.437298105942688e-01, -3.556567511880244e-01, -1.614323482854598e-01, 5.284888847929868e-02, 2.707188616626324e-01, 3.241867488675502e-01, 3.284501770191898e-01]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([4.614364224408526e-06, 4.121609841908311e-06, 3.037734942120108e-06, 5.841071015788219e-07, -5.580079358273731e-06, -2.540916222008931e-05, -2.107365787864056e-05, -3.971135067392917e-05, -9.157769716731922e-05, -2.947785755073332e-04, -7.456743397577544e-04, -4.568127366050820e-03, -1.679445270471787e-02, -3.356540697169959e-02, -1.145183082985824e-01, -1.023495845384264e+00, -2.968380009873519e+01, -1.879081162923208e+03, -2.524080673816781e+05, -1.943069745642469e+08]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.535935634210795e-05, -2.966295479265645e-05, -5.554848550527614e-05, -1.010929300772719e-04, -1.839608037880361e-04, -2.348229750633698e-04, 1.685177269421273e-03, 1.160644588558816e-03, 1.036103760963173e-03, 1.119698199448264e-03, 2.498467709177821e-04, -1.335379672143580e-04, 5.920477976356604e-03, 4.211919995935043e-03, 4.192043808442708e-03, 9.642593367377729e-03, 3.106159760628247e-02, 6.600750513939760e-02, 7.699759745317285e-02, 7.858777784419722e-02]))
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
