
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-3.285104782675548e+00, -3.222942364805227e+00, -3.135910877706750e+00, -3.015506479982947e+00, -2.851775999818483e+00, -2.634593988114874e+00, -2.356653007344041e+00, -2.018800303806756e+00, -1.636536450039273e+00, -1.236708975878788e+00, -8.356785595201004e-01, -5.435966422507378e-01, -4.751587616758751e-01, -3.935631182757439e-01, -2.879554635203749e-01, -1.824880353775228e-01, -9.070348736395083e-02, -3.043103493906143e-02, -6.321556057433078e-03, -6.988692416297509e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.159685491423346e+00, -4.072178227030313e+00, -3.949397236304596e+00, -3.778986536772182e+00, -3.546126454591123e+00, -3.234992804392164e+00, -2.832598755282232e+00, -2.337086248953734e+00, -1.775713681914866e+00, -1.252132965745685e+00, -8.480667976121180e-01, -6.826873063617346e-01, -6.169884353489733e-01, -4.891763247078092e-01, -3.258195940267886e-01, -2.033635542355420e-01, -1.109059083645517e-01, -4.028558441814584e-02, -8.430768471879490e-03, -9.318363463813128e-04]))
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
    ref_tgt = ns.full_like(tgt, ns.asarray([-2.135220556555533e-06, -2.330866048665134e-06, -2.642437587581468e-06, -3.160838575259411e-06, -4.078632179522431e-06, -5.851004534036218e-06, -9.708597710357135e-06, -1.954970098220435e-05, -4.993635873617516e-05, -1.567131285193167e-04, -6.923659904280059e-04, -2.367819768222214e-03, -1.342475231130770e-03, -9.314952295682846e-03, -4.816776306019049e-02, -1.969763135807079e-01, -6.350430962120371e-01, -5.631475788081450e-01, 6.566131377333918e-01, 2.327614217870071e+00]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
