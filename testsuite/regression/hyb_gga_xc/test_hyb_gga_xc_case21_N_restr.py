
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_hyb_gga_xc_case21_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_case21", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.285104782675549e+00, -3.222942364805228e+00, -3.135910877706751e+00, -3.015506479982947e+00, -2.851775999818483e+00, -2.634593988114874e+00, -2.356653007344041e+00, -2.018800303806756e+00, -1.636536450039273e+00, -1.236708975878788e+00, -8.356785595201006e-01, -5.435966422507379e-01, -4.751587616758751e-01, -3.935631182757439e-01, -2.879554635203749e-01, -1.824880353775229e-01, -9.070348736395084e-02, -3.043103493906143e-02, -6.321556057433079e-03, -6.988692416297509e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_hyb_gga_xc_case21_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_case21", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.159685491423346e+00, -4.072178227030314e+00, -3.949397236304596e+00, -3.778986536772181e+00, -3.546126454591124e+00, -3.234992804392163e+00, -2.832598755282233e+00, -2.337086248953733e+00, -1.775713681914866e+00, -1.252132965745684e+00, -8.480667976121192e-01, -6.826873063617345e-01, -6.169884353489734e-01, -4.891763247078091e-01, -3.258195940267886e-01, -2.033635542355421e-01, -1.109059083645517e-01, -4.028558441814586e-02, -8.430768471879483e-03, -9.318363463813122e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_hyb_gga_xc_case21_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("hyb_gga_xc_case21", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.135220556555536e-06, -2.330866048665136e-06, -2.642437587581467e-06, -3.160838575259410e-06, -4.078632179522431e-06, -5.851004534036236e-06, -9.708597710357123e-06, -1.954970098220441e-05, -4.993635873617514e-05, -1.567131285193167e-04, -6.923659904280041e-04, -2.367819768222226e-03, -1.342475231130771e-03, -9.314952295682886e-03, -4.816776306019047e-02, -1.969763135807076e-01, -6.350430962120389e-01, -5.631475788082131e-01, 6.566131377293570e-01, 2.327614217808466e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
