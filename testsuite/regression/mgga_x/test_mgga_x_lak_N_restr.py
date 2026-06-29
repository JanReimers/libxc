
import pylibxc
import pytest
from pylibxc.example_densities import test_data


def test_mgga_x_lak_N_restr_1_zk():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["zk"])
    tgt = out["zk"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-4.884871346561371e+00, -4.786000272678240e+00, -4.647418830209310e+00, -4.455365889241564e+00, -4.193491705697017e+00, -3.844576671390768e+00, -3.394678408458162e+00, -2.840659451036708e+00, -2.200321072647272e+00, -1.505337640616601e+00, -7.456202254804258e-01, -5.161398678853717e-01, -5.758932067725383e-01, -4.932643837113975e-01, -3.317512504166502e-01, -1.686057421780208e-01, -5.928832745252468e-02, -1.969823033271532e-02, -2.784750357147378e-03, -1.281202311759137e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-08


def test_mgga_x_lak_N_restr_1_vrho():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vrho"])
    tgt = out["vrho"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-6.456192504624033e+00, -6.323474100757241e+00, -6.137392185498642e+00, -5.879384344358511e+00, -5.527302901875030e+00, -5.057597228960439e+00, -4.450593192367221e+00, -3.699450941448711e+00, -2.814324601494268e+00, -1.722129561877976e+00, -1.043982357519731e+00, -7.464831701535766e-01, -9.047230450542538e-01, -6.723099727269309e-01, -3.992827977877385e-01, -1.129485344149051e-01, -4.754515012113599e-02, -2.896085973798950e-02, -4.980543269677827e-03, -2.468737135364364e-04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_lak_N_restr_1_vsigma():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vsigma"])
    tgt = out["vsigma"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([-1.839357830806573e-06, -1.997414835907943e-06, -2.248986448575507e-06, -2.667645311926770e-06, -3.410557490139351e-06, -4.856555150057887e-06, -8.074863402251966e-06, -1.687651563487945e-05, -5.275748730622983e-05, -4.575325079755831e-04, -7.067110531193568e-04, 5.397195279996581e-04, -2.106132243892855e-02, -4.977429611875011e-02, -2.315548804838965e-01, -2.422241971114361e+00, -5.762985082411173e+00, 5.882684657069223e+00, 3.451078068757310e+02, 1.607893731878613e+04]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05


def test_mgga_x_lak_N_restr_1_vtau():
    # Prepare the input
    inp = test_data["N_restr"]

    # Get the functional
    feval = pylibxc.LibXCFunctional("mgga_x_lak", 1)

    # Evaluate the data
    out = feval.compute(inp, do_exc=True, do_vxc=True, do_fxc=False, do_kxc=False, do_lxc=False)
    ns = pylibxc.array_backend.array_namespace(out["vtau"])
    tgt = out["vtau"].flatten()
    ref_tgt = ns.full_like(tgt, ns.asarray([2.793729320737686e-03, 2.857972281359004e-03, 2.953342897060879e-03, 3.096858893349335e-03, 3.316949799544000e-03, 3.663271817530072e-03, 4.228593512864042e-03, 5.228603732238255e-03, 7.646973556936846e-03, 2.231027004934110e-02, 9.907881000570181e-03, 4.492830203309647e-03, 7.708437116433813e-02, 8.685163696576589e-02, 1.257637092072806e-01, 2.323802824911701e-01, 4.124194713972527e-02, 7.493861267678031e-05, 8.988714279693697e-09, 1.743835023336753e-14]))
    error = ns.max(ns.abs(tgt-ref_tgt))/(1.0+ns.max(ns.asarray([ns.abs(tgt), ns.abs(ref_tgt)])))
    assert error < 5e-05
